// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7bd380 RefFlagSetter7bd380::RefFlagSetter7bd380
// Adapted bodies: none
#include "RefFlagSetter7bd380_7bd380.h"

// Keeps the handle and the two values, then sets the reference's flag when the handle is live.
RefFlagSetter7bd380::RefFlagSetter7bd380(const ObjectRefHandle& a_handle, std::uint32_t a_unk04, std::uint32_t a_unk08) :
    handle(a_handle),
    unk04(a_unk04),
    unk08(a_unk08),
    unk0C(0)
{
    const RefPtr17ebe0 refr(handle);
    if (refr) {
        refr->Function2e4920(true);
    }
}
