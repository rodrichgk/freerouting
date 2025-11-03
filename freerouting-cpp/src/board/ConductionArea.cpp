#include "board/ConductionArea.h"
#include "board/BasicBoard.h"
#include "rules/Nets.h"

app::freerouting::rules::Net* ConductionArea::get_net() const {
    if (net_count() == 0) {
        return nullptr;
    }
    return board->rules.nets.get(get_net_no(0));
}
