#ifndef BOARD_PANEL_H
#define BOARD_PANEL_H

#ifdef FREEROUTING_GUI_ENABLED

#include <QOpenGLWidget>
#include <QMouseEvent>
#include <QWheelEvent>
#include <QKeyEvent>
#include <QPainter>
#include <QPoint>
#include <memory>

class ScreenMessages;
class BoardFrame;
class GlobalSettings;
class RoutingJob;
class GuiBoardManager;

class BoardPanel : public QOpenGLWidget {
    Q_OBJECT

public:
    BoardPanel(ScreenMessages* screen_messages, BoardFrame* board_frame, 
               GlobalSettings& global_settings, RoutingJob* routing_job, 
               QWidget* parent = nullptr);
    virtual ~BoardPanel();

    // Zoom and viewport control
    void zoom(double zoom_factor, const QPointF& zoom_center);
    void zoom_all();
    void set_viewport_position(const QPoint& position);
    QPoint get_viewport_position() const;
    void set_viewport_center(const QPointF& center);
    QRect get_viewport_bounds() const;
    
    // Board handling
    GuiBoardManager* get_board_handling() { return board_handling; }
    void reset_board_handling(RoutingJob* routing_job);
    void create_popup_menus();
    void init_colors();
    
    // Public members (for compatibility with Java version)
    ScreenMessages* screen_messages;
    BoardFrame* board_frame;
    GuiBoardManager* board_handling;

protected:
    // Qt OpenGL widget overrides
    void initializeGL() override;
    void paintGL() override;
    void resizeGL(int w, int h) override;
    
    // Event handlers
    void mousePressEvent(QMouseEvent* event) override;
    void mouseReleaseEvent(QMouseEvent* event) override;
    void mouseMoveEvent(QMouseEvent* event) override;
    void mouseDoubleClickEvent(QMouseEvent* event) override;
    void wheelEvent(QWheelEvent* event) override;
    void keyPressEvent(QKeyEvent* event) override;
    void keyReleaseEvent(QKeyEvent* event) override;

private:
    void mouse_clicked_action(QMouseEvent* event);
    void mouse_pressed_action(QMouseEvent* event);
    void mouse_dragged_action(QMouseEvent* event);
    void mouse_moved_action(QMouseEvent* event);
    void zoom_with_mouse_wheel(const QPointF& point, int wheel_rotation);
    
    GlobalSettings& global_settings;
    RoutingJob* routing_job;
    
    // Viewport state
    QPoint viewport_position;
    double current_zoom;
    QPoint middle_drag_position;
    bool is_middle_dragging;
    
    // Zoom constants
    static constexpr double ZOOM_FACTOR = 2.0;
    static constexpr double WHEEL_ZOOM_STEP = 0.1;
};

#endif // FREEROUTING_GUI_ENABLED

#endif // BOARD_PANEL_H
