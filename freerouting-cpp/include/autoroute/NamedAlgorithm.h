#ifndef NAMED_ALGORITHM_H
#define NAMED_ALGORITHM_H

#include "NamedAlgorithmType.h"
#include <string>

// Forward declarations
class RoutingBoard;
class RouterSettings;
class StoppableThread;

class NamedAlgorithm {
protected:
    StoppableThread* thread;
    RoutingBoard* board;
    const RouterSettings& settings;

    NamedAlgorithm(StoppableThread* p_thread, RoutingBoard* p_board, const RouterSettings& p_settings);

public:
    virtual ~NamedAlgorithm() = default;

    virtual std::string get_id() = 0;
    virtual std::string get_name() = 0;
    virtual std::string get_version() = 0;
    virtual std::string get_description() = 0;
    virtual NamedAlgorithmType get_type() = 0;
};

#endif // NAMED_ALGORITHM_H
