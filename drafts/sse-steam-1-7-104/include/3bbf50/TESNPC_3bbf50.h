// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 map names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESNPC member names from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, BGSRelationship: EXE_RTTI
// TESNPC::ClearData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC::ClearData: SYMBOLS(tesv-2013-map)
// TESNPC::headRelatedData, TESNPC::HeadRelatedData, TESNPC::sounds, TESNPC::Sounds, Sounds::creatureSounds, CreatureSounds, TESNPC::relationships, TESNPC::faceData, TESNPC::FaceData, TESNPC::tintLayers, TESNPC::Layer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESActorBaseData, TESActorBaseData::actorData, ACTOR_BASE_DATA, ACTOR_BASE_DATA::actorBaseFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase::_size, BSTArray::clear, BSTArray::data, CreatureSounds::unk00: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::Function3c5850, TESNPC::Function3c14a0, TESNPC::DestroyTintLayers, TESNPC::unk000, TESNPC::unk040, TESNPC::unk1D0, TESNPC::unk208, HeadRelatedData::unk00, HeadRelatedData::unk08: GUESS(low)
// FaceData::unk00, Layer::unk00, Layer::unk04, Layer::unk08, TESActorBaseData::unk00, ACTOR_BASE_DATA::unk04, ACTOR_BASE_DATA::kFlagBit8, ACTOR_BASE_DATA::TestFlagBit: GUESS(low)
// BSTArrayHeapAllocator::Release, g_defaultFaceData209c9d0, flags, bit, layers, layerIndex: GUESS(low)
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
    static constexpr std::uint32_t kFlagBit8 = 8;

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

class CreatureSounds
{
public:
    ~CreatureSounds();

    // 00
    std::uint64_t unk00[0x8];
};
static_assert(sizeof(CreatureSounds) == 0x40, "the creature sound record is 0x40 bytes");

class BGSRelationship;

class TESNPC
{
public:
    struct HeadRelatedData
    {
        // 00
        void* unk00;
        // 08
        void* unk08;
    };

    struct Sounds
    {
        // 00
        CreatureSounds* creatureSounds;
    };

    struct FaceData
    {
        // 00
        std::uint32_t unk00[0x17];
    };
    static_assert(sizeof(FaceData) == 0x5C, "the face data record is 0x5C bytes");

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

    // Frees the head data, the sounds (when flag bit 8 is set), the relationships, the tint layers and a non-default face.
    void ClearData();

    void Function3c5850();
    void Function3c14a0();

    // Deletes every tint layer, then the array itself.
    void DestroyTintLayers()
    {
        if (tintLayers) {
            BSTArray<Layer*>& layers = *tintLayers;
            for (std::uint32_t layerIndex = 0; layerIndex < layers._size; ++layerIndex) {
                delete layers.data()[layerIndex];
            }
            tintLayers->clear();
        }
        delete tintLayers;
        tintLayers = nullptr;
    }

    // 000
    std::uint8_t unk000[0x30];
    // 030
    TESActorBaseData actorBase;
    // 040
    std::uint8_t unk040[0x188];
    // 1C8
    HeadRelatedData* headRelatedData;
    // 1D0
    std::uint8_t unk1D0[0x30];
    // 200
    Sounds sounds;
    // 208
    std::uint8_t unk208[0x48];
    // 250
    BSTArray<BGSRelationship*>* relationships;
    // 258
    FaceData* faceData;
    // 260
    BSTArray<Layer*>* tintLayers;
};
static_assert(offsetof(TESNPC, headRelatedData) == 0x1C8, "the head data pointer sits at 0x1C8");
static_assert(offsetof(TESNPC, sounds) == 0x200, "the sounds sit at 0x200");
static_assert(offsetof(TESNPC, relationships) == 0x250, "the relationship list pointer sits at 0x250");
static_assert(offsetof(TESNPC, tintLayers) == 0x260, "the tint layer array pointer sits at 0x260");

// g_defaultFaceData209c9d0: the shared face data a TESNPC points at when it owns none.
extern TESNPC::FaceData g_defaultFaceData209c9d0;
