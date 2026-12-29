// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetRotationMatrix repeats the merged skyrim_shared/refs/TESObjectREFR_2eedd0.cpp
// NiAVObject::GetExtraDataByName, NiMatrix3_2f1b80::SetEulerAnglesXYZ, Actor_2f1b80::SetRotationZ, TaskQueueInterface::Function668bd0, IsTaskPoolRequired, GetDefaultObject: as the merged units declare them that call or compare these functions
// TESObjectREFR_2f1b80, Actor_2f1b80, NiMatrix3_2f1b80: GUESS(low); views of the classes they are named after, because the included header does not declare the functions
// Function2f1b80, Function78db80, NiExtraData, MarkerExtraData2f1b80, GetMarker, a_object, offset, heading, g_markerName332e3f8, kActionInteraction, kThousandth, a_user, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/TaskQueueInterface_739a40.h"
#include "../actors/Actor_6a4530.h"

class NiExtraData;

// An object of the scene. Partial view: the members are left out.
class NiAVObject
{
public:
    NiExtraData* GetExtraDataByName(const BSFixedString& a_key) const;  // callee at 0xeeae90
};

// Data that a scene object carries under a name.
class NiExtraData
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    BSFixedString name;   // 10
};

// guess: the place next to an object where its user stands.
class MarkerExtraData2f1b80 : public NiExtraData
{
public:
    NiPoint3      offset;   // 18
    std::uint16_t heading;  // 24, in thousandths of a radian
};
static_assert(offsetof(MarkerExtraData2f1b80, heading) == 0x24, "MarkerExtraData2f1b80::heading offset");

extern const BSFixedString g_markerName332e3f8;  // data at 0x332e3f8, the name of the marker data

// The marker data of a scene object, or null.
inline MarkerExtraData2f1b80* GetMarker(NiAVObject* a_object)
{
    const BSFixedString& name = g_markerName332e3f8;
    return static_cast<MarkerExtraData2f1b80*>(a_object->GetExtraDataByName(name));
}

class NiMatrix3_2f1b80 : public NiMatrix3
{
public:
    void SetEulerAnglesXYZ(float a_x, float a_y, float a_z);  // callee at 0xede280
};

TESForm* GetDefaultObject(std::uint32_t a_index);       // callee at 0x154440
bool     Function78db80(TESActionData* a_actionData);  // callee at 0x78db80, runs an action

class Actor_2f1b80 : public Actor
{
public:
    void SetRotationZ(float a_angle);  // callee at 0x6740b0
};

class TESObjectREFR_2f1b80 : public TESObjectREFR
{
public:
    // The rotation of a reference; an actor only turns around the upright axis.
    void GetRotationMatrix(NiMatrix3_2f1b80& a_out)
    {
        if (AsActor()) {
            a_out.SetEulerAnglesXYZ(0.0F, 0.0F, data.angle.z);
        } else {
            a_out.SetEulerAnglesXYZ(data.angle.x, data.angle.y, data.angle.z);
        }
    }

    // guess: puts the user at the marker of this object and lets the two interact.
    bool Function2f1b80(TESObjectREFR* a_user);  // compared: 0x2f1b80
};
