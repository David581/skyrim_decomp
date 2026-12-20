// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESBoundAnimObject, TESLeveledList, TESModelTextureSwap, TESLevCharacter, TESModel: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TESBoundAnimObject::unk08, TESLeveledList::unk08, TESModelTextureSwap::unk28, TESModel::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundAnimObject
{
public:
    virtual ~TESBoundAnimObject();  // callee at 0x279110

    std::uint8_t unk08[0x28];  // 08
};

class TESLeveledList
{
public:
    virtual ~TESLeveledList();  // callee at 0x1e8810

    std::uint8_t unk08[0x20];  // 08
};

class TESModel
{
public:
    virtual ~TESModel();  // callee at 0x1ea9e0

    std::uint8_t unk08[0x20];  // 08
};

class TESModelTextureSwap : public TESModel
{
public:
    virtual ~TESModelTextureSwap();  // callee at 0x1ecd30

    std::uint8_t unk28[0x10];  // 28
};

class TESLevCharacter : public TESBoundAnimObject, public TESLeveledList, public TESModelTextureSwap
{
public:
    virtual ~TESLevCharacter();
};
static_assert(sizeof(TESLevCharacter) == 0x90, "the size its deleting destructor passes to the delete");
