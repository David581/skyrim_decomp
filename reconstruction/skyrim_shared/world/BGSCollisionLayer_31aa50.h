// Source exposure: mixed (community declarations, Address Library name, the pinned image listing and its RTTI).
// Code origin: community layout as labelled; mask-return declaration inferred from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSCollisionLayer: EXE_RTTI
// BaseFormComponent, TESForm, TESDescription, BGSCollisionLayer, BSTArray, BSTArrayHeapAllocator, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, inGameFormFlags, formType, fileOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// collisionIdx, debugColor, flags, name, collidesWith, data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCollisionLayer::GetCollidesWithMask: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

#include <cstddef>
#include <cstdint>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    void* sourceFiles;  // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;  // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;  // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESDescription : public BaseFormComponent
{
public:
    std::uint32_t fileOffset;  // 08
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

template <class T>
struct BSTArrayHeapAllocator
{
    T* data;  // 00
    std::uint32_t capacity;  // 08
};

struct BSTArrayBase
{
    std::uint32_t size;  // 00
};

template <class T>
struct BSTArray : public BSTArrayHeapAllocator<T>, public BSTArrayBase
{
};

class BGSCollisionLayer : public TESForm, public TESDescription
{
public:
    std::uint64_t GetCollidesWithMask() const;

    std::uint32_t collisionIdx;  // 30
    std::uint32_t debugColor;  // 34
    std::uint32_t flags;  // 38
    const char* name;  // 40
    BSTArray<BGSCollisionLayer*> collidesWith;  // 48
};
static_assert(offsetof(BGSCollisionLayer, collidesWith) == 0x48, "collidesWith offset");
