// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1ea6f0 TESLeveledList::Function1ea6f0
// Adapted bodies: none
#include "TESLeveledList_1ea6f0.h"

// Returns at once unless the signed value at offset 0x44 of the state is negative;
// in that case the work is handed to Function1e9ff0 as a tail call.
void TESLeveledList::Function1ea6f0(void* a_owner, LeveledListState* a_state)
{
    if (a_state->unk44 >= 0) {
        return;
    }
    return Function1e9ff0(a_owner, a_state);
}
