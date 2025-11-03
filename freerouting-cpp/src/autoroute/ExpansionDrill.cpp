#include "autoroute/ExpansionDrill.h"

ExpansionDrill::ExpansionDrill(std::unique_ptr<TileShape> p_shape, const IntPoint& p_location, int p_first_layer, int p_last_layer)
    : location(p_location),
      first_layer(p_first_layer),
      last_layer(p_last_layer),
      shape(std::move(p_shape)) {
    int layer_count = p_last_layer - p_first_layer + 1;
    room_arr.resize(layer_count);
    maze_search_info_arr.resize(layer_count);
}

bool ExpansionDrill::calculate_expansion_rooms(AutorouteEngine* p_autoroute_engine) {
    // Dummy implementation
    return true;
}

TileShape* ExpansionDrill::get_shape() const {
    return shape.get();
}

int ExpansionDrill::get_dimension() const {
    return 2;
}

CompleteExpansionRoom* ExpansionDrill::other_room(CompleteExpansionRoom* p_room) {
    return nullptr;
}

int ExpansionDrill::maze_search_element_count() const {
    return maze_search_info_arr.size();
}

MazeSearchElement* ExpansionDrill::get_maze_search_element(int p_no) {
    if (p_no >= 0 && p_no < maze_search_info_arr.size()) {
        return &maze_search_info_arr[p_no];
    }
    return nullptr;
}

void ExpansionDrill::reset() {
    for (auto& info : maze_search_info_arr) {
        info.reset();
    }
}
