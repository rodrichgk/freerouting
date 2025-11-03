#ifndef BOARD_STATISTICS_H
#define BOARD_STATISTICS_H

#include "BoardStatisticsBoard.h"
#include "BoardStatisticsLayers.h"
#include "BoardStatisticsItems.h"
#include "BoardStatisticsComponents.h"
#include "BoardStatisticsPads.h"
#include "BoardStatisticsNets.h"
#include "BoardStatisticsConnections.h"
#include "BoardStatisticsTraces.h"
#include "BoardStatisticsBends.h"
#include "BoardStatisticsVias.h"
#include "BoardStatisticsClearanceViolations.h"
#include <string>

struct BoardStatistics {
    std::string host;
    std::string unit;
    BoardStatisticsBoard board;
    BoardStatisticsLayers layers;
    BoardStatisticsItems items;
    BoardStatisticsComponents components;
    BoardStatisticsPads pads;
    BoardStatisticsNets nets;
    BoardStatisticsConnections connections;
    BoardStatisticsTraces traces;
    BoardStatisticsBends bends;
    BoardStatisticsVias vias;
    BoardStatisticsClearanceViolations clearance_violations;
};

#endif // BOARD_STATISTICS_H
