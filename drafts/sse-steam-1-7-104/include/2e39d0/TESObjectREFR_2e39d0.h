// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESBoundObject, BGSProjectile, TESObjectREFR: EXE_RTTI
// TESForm::formType, OBJ_REFR, TESObjectREFR::data, OBJ_REFR::objectReference, BGSProjectile::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kMissileBit, kGrenadeBit, kBeamBit, kFlameBit, kConeBit, kBarrierBit: GUESS(low); the projectile kinds NG declares as 16-bit flags, here as bits of the combined word
// TESObjectREFR::GetPlacedFormType2e39d0, PlacedFormType2e39d0 and its enumerators, FormTypeCode2e39d0, kNonPlayerCharacter, kProjectileForm, kHazardForm, ProjectileWord2e39d0, flagsAndTypes, kTypeMask, kArrowBit, GetTypeBits, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    enum FormTypeCode2e39d0 : std::uint8_t
    {
        kNonPlayerCharacter = 0x2B,
        kProjectileForm = 0x32,
        kHazardForm = 0x33
    };

    // 00
    std::uint8_t unk00[0x1A];
    // 1A
    std::uint8_t formType;
    // 1B
    std::uint8_t unk1B[0x5];
};
static_assert(sizeof(TESForm) == 0x20, "a form header is 0x20 bytes");

class TESBoundObject : public TESForm
{
};

// The projectile record's flag word: behaviour flags in the low half, one kind bit in the high half.
struct ProjectileWord2e39d0
{
    enum : std::uint32_t
    {
        kMissileBit = 1u << 16,
        kGrenadeBit = 1u << 17,
        kBeamBit = 1u << 18,
        kFlameBit = 1u << 19,
        kConeBit = 1u << 20,
        kBarrierBit = 1u << 21,
        kArrowBit = 1u << 22,
        kTypeMask = 0x7F0000
    };

    std::uint32_t GetTypeBits() const { return flagsAndTypes & kTypeMask; }

    // 00
    std::uint32_t flagsAndTypes;
};

class BGSProjectile : public TESBoundObject
{
public:
    // 20
    std::uint8_t unk20[0x60];
    // 80
    ProjectileWord2e39d0 data;
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "the projectile data starts at 0x80");

// The form type a reference placed for a base object gets (plain reference, character, one per projectile kind, hazard).
enum PlacedFormType2e39d0 : std::uint32_t
{
    kPlacedReference = 0x3D,
    kPlacedCharacter = 0x3E,
    kPlacedMissile = 0x3F,
    kPlacedArrow = 0x40,
    kPlacedGrenade = 0x41,
    kPlacedBeam = 0x42,
    kPlacedFlamethrower = 0x43,
    kPlacedCone = 0x44,
    kPlacedBarrier = 0x45,
    kPlacedHazard = 0x46
};

struct OBJ_REFR
{
    // 00
    TESBoundObject* objectReference;
    // 08
    std::uint8_t unk08[0x18];
};

class TESObjectREFR : public TESForm
{
public:
    PlacedFormType2e39d0 GetPlacedFormType2e39d0() const;

    // 20
    std::uint8_t unk20[0x20];
    // 40
    OBJ_REFR data;
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "the reference data starts at 0x40");
