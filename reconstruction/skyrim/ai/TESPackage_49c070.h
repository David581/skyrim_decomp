// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_c_f2.cpp:121
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackage, TESForm, TESObjectREFR, Actor: EXE_RTTI
// TESPackage::IsTargetAtLocation, TESPackage::GetLocationWorld, TESPackage::GetLocationCell, TESPackage::GetLocationRadius, TESPackage::GetLocationReference, TESPackage::GetLocationCoord, PackageLocation::IsRefAtLocationTrigger, NiPoint3::IsWithinXY, Actor::GetCurrentTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESPackage::packLoc, PackageLocation, TESObjectREFR::parentCell, TESObjectREFR::GetWorldspace, TESObjectCELL, TESObjectCELL::cellFlags, TESObjectCELL::IsInteriorCell, TESWorldSpace, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_defaultLocationRadius20a0280, TESObjectREFR::unk30, TESObjectCELL::unk00, TESPackage::unk20, ObjectRefHandle, ObjectRefHandlePtr, kInteriorFlag, a_point: GUESS(low)
// BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// TESObjectREFR::GetModelBoundXYSize, a_extraRadius, a_target, a_triggered, a_radius: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::location: GUESS(low); CommonLibSSE-NG has it as data.location
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESWorldSpace;

struct NiPoint3
{
    // Tells whether another point lies within the distance on both level axes.
    bool IsWithinXY(const NiPoint3& a_point, float a_radius) const { return std::fabs(x - a_point.x) < a_radius && std::fabs(y - a_point.y) < a_radius; }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;          // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectCELL
{
public:
    static constexpr std::uint8_t kInteriorFlag = 1 << 0;

    bool IsInteriorCell() const { return (cellFlags & kInteriorFlag) != 0; }

    std::uint8_t unk00[0x40];  // 00
    std::uint8_t cellFlags;    // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESWorldSpace* GetWorldspace() const;        // callee at 0x2f3e00, declared only
    float          GetModelBoundXYSize() const;  // callee at 0x2eeba0, declared only

    std::uint8_t   unk30[0x24];  // 30
    NiPoint3       location;     // 54
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class Actor : public TESObjectREFR
{
public:
    ObjectRefHandle GetCurrentTarget() const;  // callee at 0x67f470, declared only
};

class PackageLocation
{
public:
    // Returns true when the location is a trigger, and then tells whether the target is inside it.
    bool IsRefAtLocationTrigger(Actor* a_actor, TESObjectREFR* a_target, bool& a_triggered) const;  // callee at 0x4a4de0, declared only
};

extern const float g_defaultLocationRadius20a0280;

class TESPackage : public TESForm
{
public:
    bool IsTargetAtLocation(Actor* a_actor, std::int32_t a_extraRadius);  // compared: 0x49c070

    TESWorldSpace* GetLocationWorld(Actor* a_actor);      // callee at 0x499cf0, declared only
    TESObjectCELL* GetLocationCell(Actor* a_actor);       // callee at 0x499f50, declared only
    std::int32_t   GetLocationRadius(Actor* a_actor);     // callee at 0x49a4b0, declared only
    TESObjectREFR* GetLocationReference(Actor* a_actor);  // callee at 0x49a590, declared only
    NiPoint3       GetLocationCoord(Actor* a_actor);      // callee at 0x49a190, declared only

    std::uint8_t     unk20[0x18];  // 20
    PackageLocation* packLoc;      // 38
};
static_assert(offsetof(TESPackage, packLoc) == 0x38, "TESPackage::packLoc offset");
