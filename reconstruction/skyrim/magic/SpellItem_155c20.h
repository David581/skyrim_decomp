// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESBoundObject, TESFullName, BGSKeywordForm, MagicItem, BaseFormComponent, BGSEquipType, BGSMenuDisplayObject, TESDescription, SpellItem: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// SpellItem::unkB8, TESBoundObject::unk08, TESFullName::unk08, MagicItem::unk48, BGSEquipType::unk08, BGSMenuDisplayObject::unk08: GUESS(low); offsets from the image, purposes unknown
// MagicItem::Function151700: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundObject
{
public:
    virtual ~TESBoundObject() = default;

    std::uint8_t unk08[0x28];  // 08
};

class TESFullName
{
public:
    virtual ~TESFullName() = default;

    std::uint8_t unk08[0x8];  // 08
};

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm() = default;
};

class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
    virtual ~MagicItem();  // callee at 0x1500c0
    void Function151700();  // callee at 0x151700

    std::uint8_t unk48[0x48];  // 48
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};

class BGSEquipType : public BaseFormComponent
{
public:
    virtual ~BGSEquipType() = default;

    std::uint8_t unk08[0x8];  // 08
};

class BGSMenuDisplayObject
{
public:
    virtual ~BGSMenuDisplayObject();  // callee at 0x1d8f60

    std::uint8_t unk08[0x8];  // 08
};

class TESDescription : public BaseFormComponent
{
public:
    virtual ~TESDescription() = default;
};

class SpellItem : public MagicItem, public BGSEquipType, public BGSMenuDisplayObject, public TESDescription
{
public:
    virtual ~SpellItem();

    std::uint8_t unkB8[0x30];  // B8
};
static_assert(sizeof(SpellItem) == 0xe8, "the size the deleting destructor frees");
