#ifndef INSERT_FOUND_CONNECTION_ALGO_H
#define INSERT_FOUND_CONNECTION_ALGO_H

#include "LocateFoundConnectionAlgo.h"

// Forward declarations
class RoutingBoard;
class AutorouteControl;

class InsertFoundConnectionAlgo {
public:
    static InsertFoundConnectionAlgo* get_instance(LocateFoundConnectionAlgo* p_connection, RoutingBoard* p_board, AutorouteControl& p_ctrl);

private:
    InsertFoundConnectionAlgo(RoutingBoard* p_board, AutorouteControl& p_ctrl);
    bool insert_trace(const LocateFoundConnectionAlgo::ResultItem& p_trace);
    bool insert_via(const IntPoint& p_location, int p_from_layer, int p_to_layer);

    RoutingBoard* board;
    AutorouteControl& ctrl;
    IntPoint* last_corner = nullptr;
    IntPoint* first_corner = nullptr;
};

#endif // INSERT_FOUND_CONNECTION_ALGO_H
