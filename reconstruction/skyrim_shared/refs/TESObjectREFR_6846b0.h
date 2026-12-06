// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectCELL, TESWorldSpace: EXE_RTTI
// TESObjectREFR::GetWorldspace, TESObjectREFR::parentCell, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::angle, OBJ_REFR::location, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::MoveToRef6846b0, TESObjectREFR::MoveToPosition6845f0, OBJ_REFR::baseObject, unk*: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectCELL;
class TESWorldSpace;

struct NiPoint3
{
    // 00
    float x;
    // 04
    float y;
    // 08
    float z;
};

struct OBJ_REFR
{
    // 00
    void* baseObject;
    // 08
    NiPoint3 angle;
    // 14
    NiPoint3 location;
};
static_assert(0x20 == sizeof(OBJ_REFR), "base, rotation and position");

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    TESWorldSpace* GetWorldspace();

    // Places this reference at the target's position and heading, in the target's cell and world.
    void MoveToRef6846b0(TESObjectREFR* target, bool first, bool second, bool third);
    void MoveToPosition6845f0(const NiPoint3& position, float heading, float pitch, TESObjectCELL* cell, TESWorldSpace* worldspace, bool first, bool second, bool third);

    // 08
    std::uint8_t unk08[0x38];
    // 40
    OBJ_REFR data;
    // 60
    TESObjectCELL* parentCell;
};
