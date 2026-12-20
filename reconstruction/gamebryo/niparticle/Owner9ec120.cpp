// Source exposure: mixed (the pinned image listing and local layout guesses).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xfa8060 (gamebryo/niparticle/NiPSysBoundUpdateModifier): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x9ec120 Owner9ec120::~Owner9ec120
#include "Owner9ec120.h"

// guess: same compiled code as matched 0xfa8060 apart from relocated fields; its role here is not established.
Owner9ec120::~Owner9ec120()
{
    void* allocated = unk38;
    MemoryManagerFree(allocated);
}
