#include "autoroute/InsertFoundConnectionAlgo.h"
#include "board/ForcedViaAlgo.h"
#include "board/RoutingBoard.h"
#include "autoroute/AutorouteControl.h"

InsertFoundConnectionAlgo::InsertFoundConnectionAlgo(RoutingBoard* p_board, AutorouteControl& p_ctrl)
    : board(p_board), ctrl(p_ctrl) {}

InsertFoundConnectionAlgo* InsertFoundConnectionAlgo::get_instance(LocateFoundConnectionAlgo* p_connection, RoutingBoard* p_board, AutorouteControl& p_ctrl) {
    // Dummy implementation
    return new InsertFoundConnectionAlgo(p_board, p_ctrl);
}

bool InsertFoundConnectionAlgo::insert_trace(const LocateFoundConnectionAlgo::ResultItem& p_trace) {
    // Dummy implementation
    return true;
}

bool InsertFoundConnectionAlgo::insert_via(const IntPoint& p_location, int p_from_layer, int p_to_layer) {
    // Dummy implementation
    return true;
}
