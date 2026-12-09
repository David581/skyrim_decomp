// Source exposure: mixed (community headers; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESNPC member names from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC: EXE_RTTI
// TESNPC::tintLayers, TESNPC::Layer, TESActorBaseData, TESActorBaseData::actorData, ACTOR_BASE_DATA, ACTOR_BASE_DATA::actorBaseFlags, kIsChargenFacePreset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase::_size, BSTArray::clear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::Function3c8ac0, TESNPC::unk00, TESNPC::unk40, TESNPC::Layer::unk00, TESNPC::Layer::unk04, TESNPC::Layer::unk08, TESActorBaseData::unk00, ACTOR_BASE_DATA::unk04: GUESS(low)
// BSTArrayHeapAllocator::Release, ACTOR_BASE_DATA::TestFlagBit, g_flag20b06b8, flags, bit, layer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSTArrayHeapAllocator
{
public:
    ~BSTArrayHeapAllocator();
    // Frees the element storage.
    void Release();

    // 00
    void* _data;
    // 08
    std::uint32_t _capacity;
};

class BSTArrayBase
{
public:
    ~BSTArrayBase();

    // 00
    std::uint32_t _size;
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray() { clear(); }

    T* data() { return static_cast<T*>(_data); }

    // Frees the storage when there is any and empties the array.
    void clear()
    {
        if (_data) {
            Release();
            _size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "a heap array header is 0x18 bytes");

struct ACTOR_BASE_DATA
{
    static constexpr std::uint32_t kIsChargenFacePreset = 2;

    // Bit number bit of the flag word, read by value.
    static bool TestFlagBit(std::uint32_t flags, std::uint32_t bit) { return ((flags >> bit) & 1u) != 0; }

    // 00
    std::uint32_t actorBaseFlags;
    // 04
    std::uint32_t unk04;
};

class TESActorBaseData
{
public:
    // 00
    void* unk00;
    // 08
    ACTOR_BASE_DATA actorData;
};

// g_flag20b06b8: a global byte the function requires to be set before it frees anything.
extern bool g_flag20b06b8;

class TESNPC
{
public:
    struct Layer
    {
        // 00
        std::uint32_t unk00;
        // 04
        std::uint32_t unk04;
        // 08
        std::uint32_t unk08;
    };
    static_assert(sizeof(Layer) == 0xC, "a tint layer record is 0xC bytes");

    // Deletes the tint layers and their array unless the face is a chargen preset.
    void Function3c8ac0();

    // 000
    std::uint8_t unk00[0x30];
    // 030
    TESActorBaseData actorBase;
    // 040
    std::uint8_t unk40[0x220];
    // 260
    BSTArray<Layer*>* tintLayers;
};
static_assert(offsetof(TESNPC, actorBase) == 0x30, "the actor base data sits at 0x30");
static_assert(offsetof(TESNPC, tintLayers) == 0x260, "the tint layer array pointer sits at 0x260");
