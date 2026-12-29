// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1259750 OptionalOwner_1259750::~OptionalOwner_1259750
// CI hash: 0x1259750 ??1OptionalOwner_1259750@@QEAA@XZ
// Adapted bodies: none.
#include "OptionalOwner_1259750.h"

// Forgets the pointer; the two numbers mark themselves as missing.
// guess: the pointer may be a member with a destructor of its own that clears it.
OptionalOwner_1259750::~OptionalOwner_1259750()
{
    unk40 = nullptr;
}
