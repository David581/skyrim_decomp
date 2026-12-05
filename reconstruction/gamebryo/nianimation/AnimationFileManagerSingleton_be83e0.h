// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// AnimationFileManagerSingleton, BSScrapArrayAllocator, BSScrapArrayAllocator::Deallocate, _allocator, _data, _capacity: CRASHLOGGER_PDB(59818@2026.10.24)
// AnimationFileManagerSingleton::Functionbe83e0, AnimationFileManagerSingleton::Collectbea4f0, ScrapArraySize, ScrapArray, size, unk04, collected, wasQueued, gap00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();

    void*         _allocator;
    void*         _data;
    std::uint32_t _capacity;
};

// The element count part of an array; its constructor and destructor are out of line.
class ScrapArraySize
{
public:
    ScrapArraySize();
    ~ScrapArraySize();

    std::uint32_t size;
    std::uint32_t unk04;
};

// A temporary array allocated from the scrap heap.
class ScrapArray : public BSScrapArrayAllocator, public ScrapArraySize
{
public:
    ~ScrapArray()
    {
        if (_data) {
            Deallocate();
            size = 0;
        }
    }
};
static_assert(sizeof(ScrapArray) == 0x20, "a scrap array is 0x20 bytes");

class AnimationFileManagerSingleton
{
public:
    // Runs the collection step into a temporary array and returns its result.
    bool Functionbe83e0();  // compared: 0xbe83e0

    bool Collectbea4f0(ScrapArray& collected, bool* wasQueued);

    std::uint8_t gap00[0xA0];
};
