#ifndef AUTOROUTE_ATTEMPT_RESULT_H
#define AUTOROUTE_ATTEMPT_RESULT_H

#include "AutorouteAttemptState.h"
#include <string>

struct AutorouteAttemptResult {
    AutorouteAttemptState state;
    std::string details;

    AutorouteAttemptResult(AutorouteAttemptState p_state) : state(p_state), details("") {}
    AutorouteAttemptResult(AutorouteAttemptState p_state, std::string p_details) : state(p_state), details(std::move(p_details)) {}
};

#endif // AUTOROUTE_ATTEMPT_RESULT_H
