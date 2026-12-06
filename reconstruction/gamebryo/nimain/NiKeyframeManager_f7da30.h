// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiKeyframeManager, NiTimeController, NiObject, NiRefObject, NiTMapBase, NiTPointerAllocator, NiTPointerMap, NiTStringTemplateMap, NiTStringPointerMap, NiPointer, NiSequence: EXE_RTTI
// NiTimeController::NiTimeController, NiKeyframeManager::NiKeyframeManager: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAlloc, NiTMapBase::slotCount, NiTMapBase::slots, NiTMapBase::unk0C, NiTMapBase::itemCount, NiTMapBase::unk1C, NiTStringTemplateMap::copyKeys, NiTStringTemplateMap::unk21, NiTimeController::gap08, NiKeyframeManager::sequences, NiPointer::held, buckets, copy: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// Engine heap allocation (out of line in the image).
void* NiAlloc(std::size_t bytes);

class NiSequence;

template <class T>
class NiPointer
{
public:
    T* held;
};

template <class T>
class NiTPointerAllocator
{
};

template <class Allocator, class Key, class Value>
class NiTMapBase
{
public:
    explicit NiTMapBase(std::uint32_t buckets = 37)
    {
        slotCount = buckets;
        itemCount = 0;
        slots = static_cast<void**>(NiAlloc(sizeof(void*) * buckets));
        std::memset(slots, 0, sizeof(void*) * slotCount);
    }
    virtual ~NiTMapBase();

    // 08
    std::uint32_t slotCount;
    std::uint32_t unk0C;
    // 10
    void** slots;
    // 18
    std::uint32_t itemCount;
    std::uint32_t unk1C;
};

template <class Key, class Value>
class NiTPointerMap : public NiTMapBase<NiTPointerAllocator<std::uint64_t>, Key, Value>
{
public:
    explicit NiTPointerMap(std::uint32_t buckets = 37) :
        NiTMapBase<NiTPointerAllocator<std::uint64_t>, Key, Value>(buckets)
    {
    }
};

template <class Map, class Value>
class NiTStringTemplateMap : public Map
{
public:
    explicit NiTStringTemplateMap(std::uint32_t buckets = 37, bool copy = false) :
        Map(buckets),
        copyKeys(copy)
    {
    }

    // 20
    bool         copyKeys;
    std::uint8_t unk21[0x7];
};

template <class Value>
class NiTStringPointerMap : public NiTStringTemplateMap<NiTPointerMap<const char*, Value>, Value>
{
public:
    explicit NiTStringPointerMap(std::uint32_t buckets = 37, bool copy = false) :
        NiTStringTemplateMap<NiTPointerMap<const char*, Value>, Value>(buckets, copy)
    {
    }
};

class NiTimeController
{
public:
    NiTimeController();
    virtual ~NiTimeController();

    // 08
    std::uint8_t gap08[0x40];
};

class NiKeyframeManager : public NiTimeController
{
public:
    NiKeyframeManager();
    ~NiKeyframeManager() override;

    // 48
    NiTStringPointerMap<NiPointer<NiSequence>> sequences;
};
static_assert(offsetof(NiKeyframeManager, sequences) == 0x48, "the sequence map follows the controller");
