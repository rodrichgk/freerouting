#ifndef BOARD_FRAME_H
#define BOARD_FRAME_H

// Placeholder for BoardFrame class
class BoardFrame {
public:
    class SubwindowSelections {
        // Dummy implementation
    };
    void set_menu_toolbar() {}
    void refresh_windows() {}
    void select_previous_snapshot() {}
    void goto_selected_snapshot() {}
    void select_next_snapshot() {}
    void set_snapshot_subwindow_selections(const SubwindowSelections&) {}
    SubwindowSelections get_snapshot_subwindow_selections() { return SubwindowSelections{}; }
    void setToolbarModeSelectionPanelValue(class InteractiveState*) {}
};

#endif // BOARD_FRAME_H
