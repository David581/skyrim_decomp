// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundObject::GetDestructibleForm: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, TESObjectREFR::formFlags, TESBoundObject, BGSDestructibleObjectForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); member offsets taken from the listing
// TESObjectREFR::Function2e09d0, TESObjectREFR::baseObject, TESObjectREFR::unk00, TESObjectREFR::unk14, BGSDestructibleObjectForm::Apply1d36e0, TestBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class TESObjectREFR;

class BGSDestructibleObjectForm
{
public:
    void Apply1d36e0(TESObjectREFR* a_ref, float a_amount, bool a_force);
};

class TESBoundObject
{
public:
    BGSDestructibleObjectForm* GetDestructibleForm();
};

class TESObjectREFR
{
public:
    void Function2e09d0(float a_amount, bool a_force);

    std::uint8_t    unk00[0x10];
    std::uint32_t   formFlags;
    std::uint8_t    unk14[0x2C];
    TESBoundObject* baseObject;
};
static_assert(offsetof(TESObjectREFR, formFlags) == 0x10, "form flag word offset");
static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "base object pointer offset");
