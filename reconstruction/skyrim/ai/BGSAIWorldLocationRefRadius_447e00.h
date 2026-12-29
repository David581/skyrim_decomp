// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_b_o2.cpp:545
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAIWorldLocation, BGSAIWorldLocationRefRadius: EXE_RTTI
// BGSAIWorldLocationRefRadius::BGSAIWorldLocationRefRadius, BGSAIWorldLocationRefRadius::radius, BGSAIWorldLocationRefRadius::height, BGSAIWorldLocationRefRadius::angleTolerance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESObjectREFR, TESBoundObject, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// TESObjectREFR::CreateRefHandle_2f60c0, TESObjectREFR::IsFurniture_2ffa40, g_form31df270, g_form31df268, kDegreesToRadians, g_minHeight20a0298, g_minFurnitureRadius209f9c8, g_furnitureAngle20a0e38, g_minRadius20a0280, g_angle20a0e98, g_minMarkerRadius209f9e0, g_markerAngle20a0e50: GUESS(low)
// BGSAIWorldLocationRefRadius::preferSoftPathing: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// BGSAIWorldLocationRefRadius::ref, TESObjectREFR::baseObject: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;          // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject;
class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // Writes the handle of this reference to the output and returns it.
    ObjectRefHandle* CreateRefHandle_2f60c0(ObjectRefHandle* a_out);  // callee at 0x2f60c0, declared only
    bool             IsFurniture_2ffa40() const;                      // callee at 0x2ffa40, declared only

    std::uint8_t    unk30[0x10];  // 30
    TESBoundObject* baseObject;   // 40
};
static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "TESObjectREFR::baseObject offset");

extern TESBoundObject* g_form31df270;
extern TESBoundObject* g_form31df268;

constexpr float kDegreesToRadians = 0.017453292F;

extern float       g_minHeight20a0298;
extern float       g_minFurnitureRadius209f9c8;
extern float       g_furnitureAngle20a0e38;
extern float       g_minRadius20a0280;
extern float       g_angle20a0e98;
extern float       g_minMarkerRadius209f9e0;
extern float       g_markerAngle20a0e50;

// A place that a package names.
class BGSAIWorldLocation
{
public:
    virtual ~BGSAIWorldLocation();  // 00
};

// The surroundings of a reference.
class BGSAIWorldLocationRefRadius : public BGSAIWorldLocation
{
public:
    BGSAIWorldLocationRefRadius(const NiPointer<TESObjectREFR>& a_ref, float a_radius, float a_height);  // compared: 0x447e00

    ~BGSAIWorldLocationRefRadius() override;  // 00

    ObjectRefHandle ref;                // 08
    float           radius;             // 0C
    float           height;             // 10
    float           angleTolerance;     // 14
    bool            preferSoftPathing;  // 18
};
static_assert(offsetof(BGSAIWorldLocationRefRadius, ref) == 0x08, "BGSAIWorldLocationRefRadius::ref offset");
static_assert(offsetof(BGSAIWorldLocationRefRadius, preferSoftPathing) == 0x18, "BGSAIWorldLocationRefRadius::preferSoftPathing offset");
