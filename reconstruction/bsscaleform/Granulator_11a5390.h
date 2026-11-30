// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0x11a5390 Scaleform::HeapPT::Granulator::VisitMem
// Granulator, Granulator::VisitMem: CRASHLOGGER_PDB(59818@2026.10.24)
// PageVisit: GUESS(low) STANDIN; the helper VisitMem forwards the page table to
#pragma once

#include <cstdint>

namespace Scaleform
{
namespace HeapPT
{
class MemVisitor;

// Visits the page table at a_pages for a_category.
void PageVisit(char* a_pages, MemVisitor* a_visitor, unsigned a_category);

class Granulator
{
public:
    void VisitMem(MemVisitor* a_visitor, unsigned a_category1, unsigned a_category2);  // compared: 0x11a5390

    std::uint8_t unk00[0x98];  // 00 - the page table starts here
};
}
}
