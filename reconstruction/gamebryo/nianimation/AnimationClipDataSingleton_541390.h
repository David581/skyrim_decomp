// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// AnimationClipDataSingleton, BSTSingletonSDM, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer: EXE_RTTI; the singleton bases sit at offset 8
// AnimationClipDataSingleton::anim_datas, AnimationClipDataSingleton::mb_hkxFiles, BSTArray, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// ClipNameTable541390, BSTSingletonSDM::instance, AnimationClipDataSingleton::unk10, unk00, BSTArray::unk00, BSTArray::unk08, BSTArray::unk0C, BSTArray::unk10, BSTArray::unk14: GUESS(low)
#pragma once

#include <cstdint>

class BSFixedString;

template <class Owner>
struct BSTSDMTraits
{
};

template <class Owner>
struct BSTSingletonSDMOpStaticBuffer
{
};

template <class Owner>
struct BSTSingletonSDM :
    public BSTSDMTraits<Owner>,
    public BSTSingletonSDMOpStaticBuffer<Owner>
{
    // The singleton forgets its instance when it is destroyed.
    ~BSTSingletonSDM() { instance = nullptr; }

    static Owner* instance;
};

// The clip-data hash table keyed by name; its destructor is out of line.
class ClipNameTable541390
{
public:
    ~ClipNameTable541390();

    // 00
    std::uint64_t unk00[0x5];
};

template <class T>
class BSTArray
{
public:
    ~BSTArray();

    // 00
    T* unk00;
    // 08
    std::uint32_t unk08;
    // 0C
    std::uint32_t unk0C;
    // 10
    std::uint32_t unk10;
    // 14
    std::uint32_t unk14;
};

class AnimationClipDataSingleton : public BSTSingletonSDM<AnimationClipDataSingleton>
{
public:
    virtual ~AnimationClipDataSingleton();

    // 10: unknown storage (the bytes from 09 to 10 after the one-byte singleton base are alignment)
    std::uint64_t unk10;
    // 18
    ClipNameTable541390 anim_datas;
    // 40
    BSTArray<BSFixedString> mb_hkxFiles;
};
static_assert(0x58 == sizeof(AnimationClipDataSingleton), "clip data singleton is 0x58 bytes");
