// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0x11b16e0 Scaleform::HeapPT::AllocLite::VisitUnused
// AllocLite, AllocLite::VisitUnused: CRASHLOGGER_PDB(59818@2026.10.24)
// UnusedVisit: GUESS(low) STANDIN; the helper VisitUnused forwards to
// unk18: GUESS(low) STANDIN; the member the forward reads
#pragma once

#include <cstdint>

namespace Scaleform
{
namespace HeapPT
{
// Visits a_self's unused spans starting at a_p, with a_argument and a_value.
void UnusedVisit(void* a_self, void* a_p, void* a_argument, unsigned a_value);

class AllocLite
{
public:
    void VisitUnused(void* a_argument, unsigned a_value);  // compared: 0x11b16e0

    std::uint8_t unk00[0x18];  // 00
    void* unk18;  // 18
};
}
}
