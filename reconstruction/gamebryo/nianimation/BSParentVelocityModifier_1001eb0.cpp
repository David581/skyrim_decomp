// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1001eb0 BSParentVelocityModifier::Function1001eb0
// CI hash: 0x1001eb0 ?Function1001eb0@BSParentVelocityModifier@@QEAAXXZ
// Adapted bodies: none
#include "BSParentVelocityModifier_1001eb0.h"

// Copies three image constants into the float fields at 3C, 40 and 44. The owner stays the
// file's class: the listing has no vtable store, no call and no PDB fact that names another owner.
void BSParentVelocityModifier::Function1001eb0()
{
    unk3C = g_float_14331c458;
    unk40 = g_float_14331c45c;
    unk44 = g_float_14331c460;
}
