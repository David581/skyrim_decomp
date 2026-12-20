// Source exposure: mixed (binary-analysis of the pinned image listing, community names, CrashLogger layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// BGSCollisionLayer::ctor_1402BF140: CRASHLOGGER_PDB(59818@2026.10.24); the address suffix is dropped from the name
// BGSCollisionLayer layout (TESForm base, TESDescription base at 20, collisionIdx at 30, debugColor at 34, flags at 38, name at 40, collidesWith at 48): CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESDescription, BSFixedString, BSTArray: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ColorAndFlags, ArrayAllocatorPart, ArraySizePart, CollisionArray, unk00, data, collisionIdx, debugColor, flags, pad3C, name, collidesWith: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    TESForm();  // external
    virtual ~TESForm();  // external

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESDescription
{
public:
    TESDescription();  // external
    virtual ~TESDescription();  // external

    std::uint32_t unk08[2];  // 08
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

class BSFixedString
{
public:
    BSFixedString() : data(nullptr) {}
    ~BSFixedString();  // external

    const char* data;  // 00
};

// Guess: allocator half of the array; its constructor lives out of line.
class ArrayAllocatorPart
{
public:
    ArrayAllocatorPart();   // external
    ~ArrayAllocatorPart();  // external

    std::uint8_t unk00[0x10];  // 00
};

// Guess: size half of the array; its constructor lives out of line.
class ArraySizePart
{
public:
    ArraySizePart();  // external

    std::uint8_t unk00[0x8];  // 00
};

class CollisionArray
{
public:
    ArrayAllocatorPart allocator;  // 00
    ArraySizePart size;            // 10
};
static_assert(sizeof(CollisionArray) == 0x18, "CollisionArray size");

// Guess: two 32 bit words cleared together.
struct ColorAndFlags
{
    std::uint32_t debugColor;  // 00
    std::uint32_t flags;       // 04
};

class BGSCollisionLayer : public TESForm, public TESDescription
{
public:
    BGSCollisionLayer();  // compared: 0x31a2e0
    ~BGSCollisionLayer() override;  // external

    std::uint32_t collisionIdx;      // 30
    ColorAndFlags colorAndFlags;     // 34
    std::uint32_t pad3C;             // 3C
    BSFixedString name;              // 40
    CollisionArray collidesWith;     // 48
};
static_assert(offsetof(BGSCollisionLayer, collisionIdx) == 0x30, "collisionIdx offset");
static_assert(offsetof(BGSCollisionLayer, name) == 0x40, "name offset");
static_assert(offsetof(BGSCollisionLayer, collidesWith) == 0x48, "collidesWith offset");
static_assert(sizeof(BGSCollisionLayer) == 0x60, "BGSCollisionLayer size");
