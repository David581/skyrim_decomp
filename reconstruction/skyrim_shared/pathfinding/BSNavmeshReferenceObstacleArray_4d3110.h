// Source exposure: mixed (the image's run-time type information; community-headers; sibling source; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the shape of the destructor adapted from the Fallout 4 decompilation
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_2_f4.cpp:37
// Adapted bodies: BSNavmeshReferenceObstacleArray::~BSNavmeshReferenceObstacleArray, from the sibling source above
// BSNavmeshReferenceObstacleArray: EXE_RTTI
// NiRefObject: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_refObjectCount331c620: GUESS(low); the count of living NiRefObjects, named as in bscore/BSReference_fd2a10.h
// NiRefObject::unk0C, BSNavmeshReferenceObstacleArray::unk10, BSNavmeshReferenceObstacleArray::unk14, BSNavmeshReferenceObstacleArray::obstacles: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_3_f4.cpp:49 resembles NiRefObject::~NiRefObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../unmapped/support/Obj4d2d60.h"

extern long g_refObjectCount331c620;

class NiRefObject
{
public:
    // Takes the object off the count of living objects.
    virtual ~NiRefObject()
    {
        // The count is shared between threads.
        _InterlockedDecrement(&g_refObjectCount331c620);
    }

    virtual void DeleteThis();

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// The obstacles that the references of a navmesh put on it.
class BSNavmeshReferenceObstacleArray : public NiRefObject
{
public:
    ~BSNavmeshReferenceObstacleArray() override;  // compared: 0x4d3110

    std::uint32_t unk10;      // 10
    std::uint32_t unk14;      // 14
    Obj4d2d60     obstacles;  // 18, an array of counted references
};
static_assert(offsetof(BSNavmeshReferenceObstacleArray, unk10) == 0x10, "BSNavmeshReferenceObstacleArray::unk10 offset");
static_assert(offsetof(BSNavmeshReferenceObstacleArray, obstacles) == 0x18, "BSNavmeshReferenceObstacleArray::obstacles offset");
static_assert(sizeof(BSNavmeshReferenceObstacleArray) == 0x30, "BSNavmeshReferenceObstacleArray size");
