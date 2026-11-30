// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0x11b16e0 Scaleform::HeapPT::AllocLite::VisitUnused
// Adapted bodies: none
#include "AllocLite_11b16e0.h"

namespace Scaleform
{
namespace HeapPT
{
// The object, the member at 0x18 and both arguments are forwarded in that order.
void AllocLite::VisitUnused(void* a_argument, unsigned a_value)
{
    UnusedVisit(this, unk18, a_argument, a_value);
}
}
}
