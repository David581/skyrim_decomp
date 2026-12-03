// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x3419f0 ScriptLocals::ScriptLocals
// CI hash: 0x3419f0 ??0ScriptLocals@@QEAA@XZ
// Adapted bodies: none
#include "ScriptLocals_3419f0.h"

// Default constructor: sets the five 8-byte fields at offsets 08, 10, 18, 00 and 20
// to zero, then returns this.
ScriptLocals::ScriptLocals()
{
    unk08 = 0;
    unk10 = 0;
    unk18 = 0;
    unk00 = 0;
    unk20 = 0;
}
