// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiAVObject, NiNode, NiCamera, NiPoint3, NiBound, AsFadeNode, world, worldBound, fadeAmount, center, radius, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFadeNode, IsFadeInProgress, currentFade, GetWorldCamera: CRASHLOGGER_PDB(59818@2026.10.24)
// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value (cookbook rule 16)
// Function14e6170, avFlags, fadeBusyBits, cameraUnk184, kBusyFadeBits, kStaticFadeBit, kSkipFadeBit, kFadeLockedBit, Slot01, Slot02, Slot03, Slot04, gap008, gap0AC, gap104, gap10A, gap128, gap134, gap0C, gap178, rotate, scale, transform, flags, bit, fade, camera, viewSphere, inProgress, translate: GUESS(low)
// Adapted bodies: none taken; resemblance only: NiPoint3::operator= (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380, CC0-1.0); TestBit (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422, CC0-1.0); both written independently, the sibling bodies were not opened.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3 operator=, a member-wise copy)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (a bit test by index)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFadeNode;

inline bool TestBit(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1) != 0;
}

class NiPoint3
{
public:
    NiPoint3& operator=(const NiPoint3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

class NiBound
{
public:
    NiPoint3 center;
    // 0C
    float    radius;
};
static_assert(0x10 == sizeof(NiBound), "bound sphere size");

class NiObject
{
public:
    virtual ~NiObject();
    virtual void        Slot01();
    virtual void        Slot02();
    virtual void        Slot03();
    virtual void        Slot04();
    virtual BSFadeNode* AsFadeNode();
};

class NiAVObject : public NiObject
{
public:
    std::uint8_t  gap008[0x98];
    // A0: translation of the world transform
    NiPoint3      translate;
    std::uint8_t  gap0AC[0x38];
    // E4
    NiBound       worldBound;
    // F4
    std::uint32_t avFlags;
    std::uint8_t  gap0F8[0x8];
    // 100
    float         fadeAmount;
    std::uint8_t  gap104[0x5];
    // 109
    std::uint8_t  fadeBusyBits;
    std::uint8_t  gap10A[0x6];
};
static_assert(0x110 == sizeof(NiAVObject), "object size");

class NiCamera : public NiAVObject
{
public:
    std::uint8_t gap110[0x74];
    // 184
    float        cameraUnk184;
};

NiCamera* GetWorldCamera();

class NiNode : public NiAVObject
{
public:
    std::uint8_t gap110[0x18];
};

class BSFadeNode : public NiNode
{
public:
    static constexpr std::uint8_t  kBusyFadeBits = 0x24;
    static constexpr std::uint32_t kFadeLockedBit = 15;
    static constexpr std::uint32_t kStaticFadeBit = 26;
    static constexpr std::uint32_t kSkipFadeBit = 29;

    void Function14e6170(float amount, const NiBound& viewSphere);
    bool IsFadeInProgress();

    // 128
    std::uint8_t gap128[0x8];
    // 130
    float        currentFade;
    std::uint8_t gap134[0x24];
};
static_assert(0x158 == sizeof(BSFadeNode), "fade node size");
