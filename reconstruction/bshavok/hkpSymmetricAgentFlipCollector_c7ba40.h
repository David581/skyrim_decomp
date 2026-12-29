// Source exposure: mixed (the pinned image listing; run-time type information; CrashLogger PDB names; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSymmetricAgentFlipCollector: EXE_RTTI
// PointCollector_c7ba40, collector, a_ptr, a_point: GUESS(low) STANDIN
// AddCdPoint, Reset, earlyOutDistance: CRASHLOGGER_PDB(59818@2026.10.24); the slots of the base class hkpCdPointCollector
// The merged hkpSymmetricAgentFlipCollector_cc3930.h has the same class with an out-of-line destructor. This unit compares the destructor
// that the compiler writes, so it needs the class without a declared one and a base class whose destructor is inline.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkSizedBlock.h"

struct hkpCdPoint;

// Stands for hkpCdPointCollector with its destructor inline. The base class owns the delete operator, which frees a block of the size of the base class.
class PointCollector_c7ba40
{
public:
    virtual ~PointCollector_c7ba40() {}                      // 00
    virtual void AddCdPoint(const hkpCdPoint& a_point) = 0;  // 01
    virtual void Reset();                                    // 02

    static void operator delete(void* a_ptr) { hkSizedBlock::Free(a_ptr, sizeof(PointCollector_c7ba40)); }

    float earlyOutDistance;  // 08
};
static_assert(sizeof(PointCollector_c7ba40) == 0x10, "the size of the block that is freed");

class hkpSymmetricAgentFlipCollector : public PointCollector_c7ba40
{
public:
    hkpSymmetricAgentFlipCollector();

    void AddCdPoint(const hkpCdPoint& a_point) override;  // 01, callee at 0xcc3930

    PointCollector_c7ba40* collector;  // 10
};
static_assert(sizeof(hkpSymmetricAgentFlipCollector) == 0x18, "hkpSymmetricAgentFlipCollector size, as in the merged unit");
