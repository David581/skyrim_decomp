// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: the destructor is adapted from the Fallout 4 decompilation; members and offsets are checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TrianglePathWaterAndLedgeSplitter::~TrianglePathWaterAndLedgeSplitter, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142494390.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142494390.cpp:81
// TrianglePathWaterAndLedgeSplitter, ITrianglePathSplitter: EXE_RTTI
// TrianglePathWaterAndLedgeSplitter::~TrianglePathWaterAndLedgeSplitter: CRASHLOGGER_PDB(59818@2026.10.24)
// ISmoothingRayValidator, IPathingNodeGenerator, GenerateNodeForArcParameters, fValue, BSPathingRequest, rRequest, fActorRadius, ArcParameters, ScrapAllocatedValidators, ScrapAllocatedGenerators: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MemoryManagerInstance, ElementAt: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../bscore/ScrapHeapAllocator1d04c0.h"

class BSPathingRequest;

class ISmoothingRayValidator
{
public:
    virtual ~ISmoothingRayValidator();  // 00
};

class IPathingNodeGenerator
{
public:
    virtual ~IPathingNodeGenerator();  // 00
};

struct GenerateNodeForArcParameters
{
    float fValue[5];  // 00
};

struct ITrianglePathSplitter
{
    virtual ~ITrianglePathSplitter() {}  // 00
};

// The memory manager, set up at its first use.
inline MemoryManager& MemoryManagerInstance()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager;
}

// One pointer of a scratch array.
template <class T>
inline T*& ElementAt(BSScrapArray<T*>& a_array, std::uint32_t a_index)
{
    T** elements = static_cast<T**>(a_array.data);
    return elements[a_index];
}

// Splits a triangle path where it crosses water or a ledge.
struct TrianglePathWaterAndLedgeSplitter : public ITrianglePathSplitter
{
    ~TrianglePathWaterAndLedgeSplitter() override;  // compared: 0x11c0890

    const BSPathingRequest& rRequest;                                // 08
    float fActorRadius;                                              // 10
    GenerateNodeForArcParameters ArcParameters;                      // 14
    BSScrapArray<ISmoothingRayValidator*> ScrapAllocatedValidators;  // 28
    BSScrapArray<IPathingNodeGenerator*> ScrapAllocatedGenerators;   // 48
};
static_assert(sizeof(TrianglePathWaterAndLedgeSplitter) == 0x68, "TrianglePathWaterAndLedgeSplitter size");
