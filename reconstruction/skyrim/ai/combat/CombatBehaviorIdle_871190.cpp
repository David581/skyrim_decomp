// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x871190 CombatBehaviorIdle::CombatBehaviorIdle
// CI hash: 0x871190 ??0CombatBehaviorIdle@@QEAA@M@Z
// Adapted bodies: none
#include "CombatBehaviorIdle_871190.h"

#include <cstring>

// Constructor with a float argument: the first word is zeroed and then its first
// float is set to the default value, and the argument is stored in the second float.
CombatBehaviorIdle::CombatBehaviorIdle(float a_value)
{
    std::memset(&unk00Ptr, 0, sizeof(unk00Ptr));
    timer.value00 = kDefaultValue;
    timer.unk04 = a_value;
}
