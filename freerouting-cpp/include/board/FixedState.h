#ifndef FIXED_STATE_H
#define FIXED_STATE_H

// Sorted fixed states of board items. The strongest fixed states came last.
enum class FixedState {
    // The item is not fixed, it is allowed to move or delete it.
    NOT_FIXED,
    // The item is fixed by the user.
    SHOVE_FIXED,
    // The item is fixed by the user.
    USER_FIXED,
    // The item is fixed by the system.
    SYSTEM_FIXED
};

#endif // FIXED_STATE_H
