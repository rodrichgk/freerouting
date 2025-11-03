#ifndef CONDUCTION_AREA_H
#define CONDUCTION_AREA_H

#include "board/ObstacleArea.h"

class ConductionArea : public ObstacleArea {
public:
    using ObstacleArea::ObstacleArea;
    app::freerouting::rules::Net* get_net() const;
};

#endif // CONDUCTION_AREA_H
