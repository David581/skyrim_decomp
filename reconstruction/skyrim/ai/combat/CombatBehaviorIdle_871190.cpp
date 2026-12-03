// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x871190 CombatBehaviorIdle::CombatBehaviorIdle
// CI hash: 0x871190 ??0CombatBehaviorIdle@@QEAA@M@Z
// Adapted bodies: none
#include "CombatBehaviorIdle_871190.h"


// Constructor with a float argument. The timer starts zeroed by its member initializers (the
// two zero floats are stored as one 8-byte zero); the constructor then sets its first float to
// the default value and its second to a_value.
CombatBehaviorIdle::CombatBehaviorIdle(float a_value)
{
    timer.value00 = kDefaultValue;
    timer.unk04 = a_value;
}
