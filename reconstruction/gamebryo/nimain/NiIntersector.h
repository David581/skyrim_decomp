// Source exposure: mixed (executable RTTI; sizes from the pinned image listing).
// Code origin: original declaration of the common base of the collision intersector classes; the 0x40 base size is inferred from the smallest subclass, so the split between base and subclass storage is a guess.
// SPDX-License-Identifier: CC0-1.0
// NiIntersector, NiIntersector::~NiIntersector: EXE_RTTI
// unknown08: GUESS(low); base state the deleting destructors only free, not read
#pragma once

#include <cstdint>

class NiIntersector
{
public:
    NiIntersector();
    virtual ~NiIntersector();  // 00

    std::uint8_t unknown08[0x38];  // 08
};
static_assert(sizeof(NiIntersector) == 0x40, "NiIntersector size");
