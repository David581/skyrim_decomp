// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x691a10 PlayerCharacter::Function691a10
// Adapted bodies: none
#include "PlayerCharacter_691a10.h"

// Returns the object stored in the last field, or null when it is unset. Otherwise
// forwards that object with this pointer and a zero flag, returning the callee's result.
void* PlayerCharacter::Function691a10()
{
    void* target = unkF8;
    if (target) {
        return Function6fd050(target, this, 0);
    }
    return target;
}
