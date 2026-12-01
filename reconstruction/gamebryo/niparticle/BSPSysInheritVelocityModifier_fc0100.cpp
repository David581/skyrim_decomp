// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfc0100 BSPSysInheritVelocityModifier::Functionfc0100
// Adapted bodies: none
#include "BSPSysInheritVelocityModifier_fc0100.h"

// Resets the inherit-velocity parameters to their defaults: the limit word is set to
// the largest finite float bit pattern, then the three float factors are copied in.
void BSPSysInheritVelocityModifier::Functionfc0100()
{
    unk50 = 0x7F7FFFFFu;
    unk44 = g_inheritVelocityDefault44;
    unk48 = g_inheritVelocityDefault48;
    unk4C = g_inheritVelocityDefault4C;
}
