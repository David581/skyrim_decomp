// Source exposure: mixed (the pinned image listing and RTTI; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; class layout from community declarations
// EnchantmentItem: EXE_RTTI
// MagicItem, TESBoundObject, TESFullName, BGSKeywordForm, BaseFormComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the destructors and sizes this function needs
// Function151700, padding: GUESS(low); the helper the destructor runs before the base destructor
#pragma once

#include <cstdint>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

// TESBoundObject with its bases below it, as one 0x30-byte prefix (the slots between are not needed here).
class TESBoundObject : public BaseFormComponent
{
public:
    ~TESBoundObject() override;

private:
    std::uint8_t padding[0x28];
};
static_assert(sizeof(TESBoundObject) == 0x30, "bound object prefix size");

class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override;

private:
    std::uint8_t padding[0x8];
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    ~BGSKeywordForm() override;

private:
    std::uint8_t padding[0x10];
};

class MagicItem :
    public TESBoundObject,
    public TESFullName,
    public BGSKeywordForm
{
public:
    ~MagicItem() override;

    void Function151700();

protected:
    std::uint8_t padding[0x38];
};

class EnchantmentItem : public MagicItem
{
public:
    ~EnchantmentItem() override;
};
