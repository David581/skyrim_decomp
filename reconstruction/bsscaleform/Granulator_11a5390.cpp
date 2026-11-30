// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0x11a5390 Scaleform::HeapPT::Granulator::VisitMem
// Adapted bodies: none
#include "Granulator_11a5390.h"

namespace Scaleform
{
namespace HeapPT
{
// The page table is forwarded with the second category; the first is not used.
void Granulator::VisitMem(MemVisitor* a_visitor, unsigned a_category1, unsigned a_category2)
{
    PageVisit(reinterpret_cast<char*>(this) + 0x98, a_visitor, a_category2);
}
}
}
