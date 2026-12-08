// Source exposure: mixed (names and layout from the CrashLogger PDB table; the pinned image listing and RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MemoryHeap, AbstractHeap, IMemoryHeap: EXE_RTTI
// Functioncec1c0, unk08, flag2A8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IMemoryHeap
{
public:
    virtual ~IMemoryHeap();
};

class AbstractHeap : public IMemoryHeap
{
public:
    ~AbstractHeap() override;

    std::uint8_t unk08[0x2A8 - 0x08];
};
static_assert(sizeof(AbstractHeap) == 0x2A8, "AbstractHeap size");

class MemoryHeap : public AbstractHeap
{
public:
    ~MemoryHeap() override;

    // Releases the heap's blocks before the base destructor runs.
    void Functioncec1c0();

    bool flag2A8;  // 2A8
};
static_assert(offsetof(MemoryHeap, flag2A8) == 0x2A8, "flag2A8 offset");
