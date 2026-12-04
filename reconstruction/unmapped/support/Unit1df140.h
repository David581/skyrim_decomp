// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Unit1df140, QueryValue1df140, Slot1, Slot2, Slot3, GetWordValue: GUESS(low)
// TESForm, TESAttackDamageForm: STANDIN EXE_RTTI; type names from the dynamic_cast descriptors in the image; only the members the compared code uses are declared
// BaseObject1df140: GUESS(low) STANDIN; a view of TESForm that keeps the signature type of this unit
#pragma once

#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();
};

class BaseObject1df140 : public TESForm
{
};

class TESAttackDamageForm
{
public:
    virtual ~TESAttackDamageForm();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual std::uint16_t GetWordValue();
};

struct Unit1df140
{
    static std::uint16_t QueryValue1df140(BaseObject1df140* a_object);  // compared: 0x1df140
};
