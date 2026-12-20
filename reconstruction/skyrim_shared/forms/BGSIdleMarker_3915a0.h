// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESForm, TESBoundObject, TESModel, BGSIdleCollection, BGSIdleMarker: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TESForm::unk08, TESBoundObject::unk20, TESModel::unk08, BGSIdleCollection::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();  // callee at 0x1e3350

    std::uint8_t unk08[0x18];  // 08
};

class TESBoundObject : public TESForm
{
public:
    virtual ~TESBoundObject();  // callee at 0x276980

    std::uint8_t unk20[0x10];  // 20
};

class TESModel
{
public:
    virtual ~TESModel();  // callee at 0x1ea9e0

    std::uint8_t unk08[0x20];  // 08
};

class BGSIdleCollection
{
public:
    virtual ~BGSIdleCollection();  // callee at 0x1d7620

    std::uint8_t unk08[0x18];  // 08
};

class BGSIdleMarker : public TESBoundObject, public TESModel, public BGSIdleCollection
{
public:
    virtual ~BGSIdleMarker();
};
static_assert(sizeof(BGSIdleMarker) == 0x78, "the size its deleting destructor passes to the delete");
