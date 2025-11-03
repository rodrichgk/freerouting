#ifndef SNAPSHOT_H
#define SNAPSHOT_H

#include "Settings.h"
#include "../boardgraphics/GraphicsContext.h"
#include "../gui/BoardFrame.h"
#include "../awt/Point.h"

class SnapShot {
public:
    class Attributes;

    static SnapShot* get_instance(const std::string& p_name, GuiBoardManager* p_board_handling);

    void go_to(GuiBoardManager* p_board_handling);
    InteractiveState* get_interactive_state(GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file);

private:
    SnapShot(const std::string& p_name, GuiBoardManager* p_board_handling);

    std::string name_;
    Settings settings_;
    GraphicsContext graphics_context_;
    BoardFrame::SubwindowSelections subwindow_filters_;
    int interactive_state_no_;
    Point viewport_position_;
};

class SnapShot::Attributes {
public:
    bool object_colors = true;
    bool object_visibility = true;
    bool layer_visibility = true;
    bool display_region = true;
    bool interactive_state = true;
    bool selection_layers = true;
    bool selectable_items = true;
    bool current_layer = true;
    bool rule_selection = true;
    bool manual_rule_settings = true;
    bool push_and_shove_enabled = true;
    bool drag_components_enabled = true;
    bool pull_tight_region = true;
    bool component_grid = true;
    bool info_list_selections = true;

    Attributes() = default;
    Attributes(const Attributes& p_attributes) = default;
};

#endif // SNAPSHOT_H
