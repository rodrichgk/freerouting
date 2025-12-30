#include "gui/BoardPanel.h"

#ifdef FREEROUTING_GUI_ENABLED

#include "gui/BoardFrame.h"
#include "interactive/ScreenMessages.h"
#include "interactive/GuiBoardManager.h"
#include "settings/GlobalSettings.h"
#include "core/RoutingJob.h"
#include <QOpenGLFunctions>
#include <QPainter>
#include <cmath>
#include <iostream>

BoardPanel::BoardPanel(ScreenMessages* p_screen_messages, BoardFrame* p_board_frame,
                       GlobalSettings& p_global_settings, RoutingJob* p_routing_job,
                       QWidget* parent)
    : QOpenGLWidget(parent)
    , screen_messages(p_screen_messages)
    , board_frame(p_board_frame)
    , global_settings(p_global_settings)
    , routing_job(p_routing_job)
    , current_zoom(1.0)
    , is_middle_dragging(false)
{
    // Set widget properties
    setMinimumSize(90, 60);
    setMaximumSize(30000, 20000);
    resize(1200, 900);
    setFocusPolicy(Qt::StrongFocus);
    setMouseTracking(true);
    
    // Set background color
    QPalette pal = palette();
    pal.setColor(QPalette::Window, Qt::black);
    setAutoFillBackground(true);
    setPalette(pal);
    
    // Create board handling manager
    // Note: GuiBoardManager needs to be implemented
    // board_handling = new GuiBoardManager(this, global_settings, routing_job);
    board_handling = nullptr; // Placeholder until GuiBoardManager is ported
    
    // Set custom cursor
    setCursor(Qt::CrossCursor);
}

BoardPanel::~BoardPanel() {
    if (board_handling) {
        delete board_handling;
    }
}

void BoardPanel::initializeGL() {
    // Initialize OpenGL settings
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    glEnable(GL_LINE_SMOOTH);
    glHint(GL_LINE_SMOOTH_HINT, GL_NICEST);
}

void BoardPanel::paintGL() {
    // Clear the screen
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    
    QPainter painter(this);
    painter.setRenderHint(QPainter::Antialiasing);
    painter.setRenderHint(QPainter::SmoothPixmapTransform);
    
    // Apply zoom and pan transformations
    painter.scale(current_zoom, current_zoom);
    painter.translate(-viewport_position.x(), -viewport_position.y());
    
    // Draw board content
    // TODO: Implement board drawing logic when graphics context is ported
    painter.setPen(Qt::white);
    painter.drawText(100, 100, "Freerouting Board Panel");
    painter.drawText(100, 120, QString("Zoom: %1x").arg(current_zoom, 0, 'f', 2));
    
    // Draw a simple grid for testing
    painter.setPen(QPen(QColor(50, 50, 50), 1));
    for (int x = 0; x < 10000; x += 100) {
        painter.drawLine(x, 0, x, 10000);
    }
    for (int y = 0; y < 10000; y += 100) {
        painter.drawLine(0, y, 10000, y);
    }
}

void BoardPanel::resizeGL(int w, int h) {
    glViewport(0, 0, w, h);
    update();
}

void BoardPanel::mousePressEvent(QMouseEvent* event) {
    setFocus();
    
    if (event->button() == Qt::MiddleButton) {
        is_middle_dragging = true;
        middle_drag_position = event->pos();
        setCursor(Qt::ClosedHandCursor);
    } else {
        mouse_pressed_action(event);
    }
}

void BoardPanel::mouseReleaseEvent(QMouseEvent* event) {
    if (event->button() == Qt::MiddleButton) {
        is_middle_dragging = false;
        middle_drag_position = QPoint();
        setCursor(Qt::CrossCursor);
    }
    
    if (board_handling) {
        board_handling->button_released();
    }
}

void BoardPanel::mouseMoveEvent(QMouseEvent* event) {
    if (is_middle_dragging) {
        // Pan the viewport
        QPoint delta = event->pos() - middle_drag_position;
        viewport_position -= delta;
        middle_drag_position = event->pos();
        update();
    } else if (event->buttons() & Qt::LeftButton) {
        mouse_dragged_action(event);
    } else {
        mouse_moved_action(event);
    }
}

void BoardPanel::mouseDoubleClickEvent(QMouseEvent* event) {
    mouse_clicked_action(event);
}

void BoardPanel::wheelEvent(QWheelEvent* event) {
    QPointF mouse_pos = event->position();
    int wheel_delta = event->angleDelta().y();
    int wheel_rotation = wheel_delta / 120; // Standard wheel step
    
    zoom_with_mouse_wheel(mouse_pos, wheel_rotation);
    
    if (board_handling) {
        board_handling->mouse_wheel_moved(wheel_rotation);
    }
}

void BoardPanel::keyPressEvent(QKeyEvent* event) {
    if (board_handling) {
        char key_char = event->text().isEmpty() ? 0 : event->text()[0].toLatin1();
        board_handling->key_typed_action(key_char);
    }
}

void BoardPanel::keyReleaseEvent(QKeyEvent* event) {
    // Handle key release if needed
}

void BoardPanel::mouse_clicked_action(QMouseEvent* event) {
    // TODO: Implement mouse click handling through board_handling
    if (board_handling) {
        // board_handling->left_button_clicked(event->pos());
    }
}

void BoardPanel::mouse_pressed_action(QMouseEvent* event) {
    // TODO: Implement mouse press handling through board_handling
}

void BoardPanel::mouse_dragged_action(QMouseEvent* event) {
    // TODO: Implement mouse drag handling through board_handling
}

void BoardPanel::mouse_moved_action(QMouseEvent* event) {
    // Update cursor position in status bar
    if (screen_messages) {
        QPointF board_pos = event->pos() / current_zoom + viewport_position;
        // screen_messages->set_mouse_position(board_pos.x(), board_pos.y());
    }
}

void BoardPanel::zoom_with_mouse_wheel(const QPointF& point, int wheel_rotation) {
    if (wheel_rotation == 0) {
        return;
    }
    
    double zoom_factor = 1.0 - WHEEL_ZOOM_STEP * wheel_rotation;
    zoom_factor = std::max(zoom_factor, 0.5);
    zoom_factor = std::min(zoom_factor, 2.0);
    
    zoom(zoom_factor, point);
}

void BoardPanel::zoom(double zoom_factor, const QPointF& zoom_center) {
    // Calculate the board position under the mouse before zoom
    QPointF board_pos_before = zoom_center / current_zoom + viewport_position;
    
    // Apply zoom
    current_zoom *= zoom_factor;
    current_zoom = std::max(0.01, std::min(100.0, current_zoom));
    
    // Calculate the board position under the mouse after zoom
    QPointF board_pos_after = zoom_center / current_zoom + viewport_position;
    
    // Adjust viewport to keep the same board position under the mouse
    viewport_position += board_pos_before - board_pos_after;
    
    update();
}

void BoardPanel::zoom_all() {
    // TODO: Calculate board bounds and zoom to fit
    current_zoom = 1.0;
    viewport_position = QPoint(0, 0);
    update();
}

void BoardPanel::set_viewport_position(const QPoint& position) {
    viewport_position = position;
    update();
}

QPoint BoardPanel::get_viewport_position() const {
    return viewport_position;
}

void BoardPanel::set_viewport_center(const QPointF& center) {
    viewport_position = QPoint(
        static_cast<int>(center.x() - width() / (2.0 * current_zoom)),
        static_cast<int>(center.y() - height() / (2.0 * current_zoom))
    );
    update();
}

QRect BoardPanel::get_viewport_bounds() const {
    return rect();
}

void BoardPanel::reset_board_handling(RoutingJob* p_routing_job) {
    if (board_handling) {
        delete board_handling;
    }
    routing_job = p_routing_job;
    // board_handling = new GuiBoardManager(this, global_settings, routing_job);
    board_handling = nullptr; // Placeholder
}

void BoardPanel::create_popup_menus() {
    // TODO: Create context menus
}

void BoardPanel::init_colors() {
    // TODO: Initialize color scheme
}

#endif // FREEROUTING_GUI_ENABLED
