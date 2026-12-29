// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation f4_decomp; CommonLibSSE-NG and powerof3/CommonLibSSE declarations; CrashLogger PDB names; sibling bodies named by the origin check only, not opened).
// Code origin: the PrecacheDescriptor body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE names; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ac0000_d_f4_mbstarray.cpp:175
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140be0000_0_o2.cpp:145 resembles BSTSmallArrayHeapAllocator::GetData (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e6a160.cpp:89 resembles BSTSmallArray::~BSTSmallArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402c0000_e_f4_mbstarray.cpp:297 resembles BSISoundDescriptor::Resolve (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSAudioManager, BSISoundDescriptor, BSGameSound, BSAudio, BSTSmallArrayHeapAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PrecacheDescriptor, Precache, Resolution, Resolve, DoResolve, CreateSound, DestroySound, uiID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Unk_01, Unk_02, unk0C, unk10, unk18, unk20, unk00, unk04, inPlace, room, inlineData, Free, GetData, QEmptyString_17eed0, kLevelMask, kGroupMask: GUESS(low)
// a_descriptor, a_resolution, Resolution::flags: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// a_usageFlags, a_sound, a_path: GUESS(low)
// BSTSmallArray, ApplyResolutionToGameSound, platformInstance, nextID, id, requests: GUESS(low); not declared under this name and scope in the cited sources
// BSGameSound::flags: GUESS(low); powerof3/CommonLibSSE calls the member at 50 soundType and has its flags at 5C
// heap, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace BSResource
{
    // The three hashes that stand for a file path.
    struct ID
    {
        explicit ID(const char* a_path);  // callee at 0xed3e80

        std::uint32_t file;  // 00
        std::uint32_t ext;   // 04
        std::uint32_t dir;   // 08
    };
}

struct BSFixedString
{
    const char* data;  // 00
};

const BSFixedString& QEmptyString_17eed0();  // callee at 0x17eed0

// The element count of an engine array.
struct BSTArrayBase
{
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

// The storage of a small array: elements in place, or a heap block once they no longer fit.
template <std::size_t InlineBytes>
struct BSTSmallArrayHeapAllocator
{
    BSTSmallArrayHeapAllocator() :
        room(0),
        inPlace(1)
    {}

    void Free();  // callee at 0xce2900

    void* GetData() { return inPlace ? static_cast<void*>(inlineData) : heap; }

    std::uint32_t room : 31;    // 00
    std::uint32_t inPlace : 1;  // 00, the top bit
    std::uint32_t unk04;        // 04
    union
    {
        void*        heap;
        std::uint8_t inlineData[InlineBytes];
    };  // 08
};

// A small array whose elements need no destructor of their own.
template <std::size_t InlineBytes>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<InlineBytes>, public BSTArrayBase
{
public:
    BSTSmallArray() {}
    ~BSTSmallArray()
    {
        if (this->GetData()) {
            this->Free();
            size = 0;
        }
    }
};

class BSISoundDescriptor
{
public:
    // The sound a descriptor resolves to.
    struct Resolution
    {
        Resolution() :
            id(QEmptyString_17eed0().data),
            unk0C(0),
            unk10(0),
            flags(0),
            unk18(0),
            unk20(_mm_setzero_si128())  // sixteen bytes cleared at once
        {}

        BSResource::ID   id;        // 00
        std::uint32_t    unk0C;     // 0C
        std::uint32_t    unk10;     // 10
        std::uint32_t    flags;     // 14
        std::uint64_t    unk18;     // 18
        __m128i          unk20;     // 20
        BSTSmallArray<8> requests;  // 30
    };
    static_assert(offsetof(Resolution, requests) == 0x30, "Resolution::requests offset");

    virtual ~BSISoundDescriptor();  // 00

    bool Resolve(Resolution& a_resolution) const { return DoResolve(a_resolution); }

protected:
    virtual bool DoResolve(Resolution& a_resolution) const = 0;  // 01
};

// A partial view of a playing sound.
class BSGameSound
{
public:
    std::uint8_t  unk00[0x4C];  // 00
    std::uint32_t uiID;         // 4C
    std::uint32_t flags;        // 50
};
static_assert(offsetof(BSGameSound, flags) == 0x50, "BSGameSound::flags offset");

// The platform's audio.
class BSAudio
{
public:
    virtual ~BSAudio();                                                                  // 00
    virtual void         Unk_01();                                                       // 01
    virtual void         Unk_02();                                                       // 02
    virtual BSGameSound* CreateSound(const BSISoundDescriptor::Resolution& a_resolution);  // 03
    virtual void         DestroySound(BSGameSound* a_sound);                             // 04

    static BSAudio* platformInstance;  // global at 0x3273938
};

void ApplyResolutionToGameSound(BSGameSound* a_sound, const BSISoundDescriptor::Resolution& a_resolution);  // callee at 0xcd2ee0

class BSAudioManager
{
public:
    void PrecacheDescriptor(const BSISoundDescriptor& a_descriptor, std::uint32_t a_usageFlags);  // compared: 0xccd400

    bool Precache(BSGameSound* a_sound);  // callee at 0xcd0c40

    static long nextID;  // global at 0x3273924
};

// The two groups of usage flags that a caller replaces as a whole.
constexpr std::uint32_t kLevelMask = 0x7;
constexpr std::uint32_t kGroupMask = 0x3800;
