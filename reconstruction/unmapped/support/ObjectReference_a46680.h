// Source exposure: mixed (pinned image listing, community declarations, CrashLogger names, sibling code and run-time type information through the merged Papyrus units).
// Code origin: interaction marker logic reconstructed from the listing. The movement checks and queueing follow the merged ObjectReference_a46420.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141400000_9_f4_mnipoint3.cpp:331 via the merged ObjectReference_a46420.cpp
// MoveTo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); basis for the movement checks and queueing via the merged ObjectReference_a46420.cpp
// MoveToInteractionLocation, ObjectReference, GetRotationMatrix: CRASHLOGGER_PDB(59818@2026.10.24); the first two from papyrus::ObjectReference::MoveToInteractionLocation, the last from GameFunctions_350030.h
// VM, TESObjectREFR, BSTSmartPointer, ObjectRefHandle, Actor, FormType, Severity, SkyrimScript, MoveToFunctor, NiPoint3, WritePapyrusLog: from the merged ObjectReference_a46420.h and included DelayFunctor_a48340.h, labelled below or there
// NiAVObject, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiAVObject::GetExtraDataByName: CRASHLOGGER_PDB(59818@2026.10.24); declaration named as in the merged NiObject_eeae90.h
// InteractionMarker, unk00, offset, heading, g_markerName332e3f8: GUESS(low); marker layout and key as in TESObjectREFR_2f1b80.h
// MarkerReference, MarkerRotation, xRow, yRow, zRow, kText19ab438, kText19ab460, root, marker, key, rotation, position, angle, a_vm, a_stackId, a_self, a_target, actor, isPlayer, handle, destinationHandle, functor, point: GUESS(low) STANDIN
// Adapted bodies: MoveToFunctor constructor and layout from the merged ObjectReference_a46420.h, allocator from ObjectReference_a45360.h.
// MemoryAllocDynamic, a_bytes: GUESS(low); the allocation helper used in the merged ObjectReference_a45360.h
// SkyrimScript::MoveToFunctor: EXE_RTTI; the vftable the compared code stores names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::MoveToFunctor::target, SkyrimScript::MoveToFunctor::offsetX, SkyrimScript::MoveToFunctor::offsetY, SkyrimScript::MoveToFunctor::offsetZ, SkyrimScript::MoveToFunctor::rotation, SkyrimScript::MoveToFunctor::unk31, kText1995720, kText1995730, kText19aad30: GUESS(low)
// SkyrimScript::MoveToFunctor::destination, SkyrimScript::MoveToFunctor::matchRotation, SkyrimScript::MoveToFunctor::vm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// other local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/papyrus/DelayFunctor_a48340.h"

extern const char kText1995720[];
extern const char kText1995730[];
extern const char kText19aad30[];

void* MemoryAllocDynamic(std::size_t a_bytes);  // callee at 0x10b9f0

namespace SkyrimScript
{
    // Moves a reference next to another one.
    class MoveToFunctor : public DelayFunctor
    {
    public:
        // Save the two handles, the offsets and the script context for the deferred move.
        MoveToFunctor(std::uint32_t a_stackID, const ObjectRefHandle& a_target, const ObjectRefHandle& a_destination, float a_x, float a_y, float a_z, const NiPoint3& a_rotation, bool a_matchRotation, bool a_unk31, VM* a_vm) :
            DelayFunctor(a_stackID), target(a_target), destination(a_destination), offsetX(a_x), offsetY(a_y), offsetZ(a_z), rotation(a_rotation), matchRotation(a_matchRotation), unk31(a_unk31), vm(a_vm)
        {}

        // Take the functor's storage from the script allocator.
        static void* operator new(std::size_t a_bytes) { return MemoryAllocDynamic(a_bytes); }

        ObjectRefHandle     target;         // 10
        ObjectRefHandle     destination;    // 14
        float               offsetX;        // 18
        float               offsetY;        // 1C
        float               offsetZ;        // 20
        NiPoint3            rotation;       // 24
        bool                matchRotation;  // 30
        bool                unk31;          // 31
        BSTSmartPointer<VM> vm;             // 38
    };
    static_assert(offsetof(MoveToFunctor, target) == 0x10, "MoveToFunctor::target offset");
    static_assert(offsetof(MoveToFunctor, rotation) == 0x24, "MoveToFunctor::rotation offset");
    static_assert(offsetof(MoveToFunctor, vm) == 0x38, "MoveToFunctor::vm offset");
    static_assert(sizeof(MoveToFunctor) == 0x40, "MoveToFunctor size");
}

class BSFixedString;
extern const BSFixedString g_markerName332e3f8;  // data at 0x332e3f8
extern const char kText19ab438[];
extern const char kText19ab460[];

// The position is relative to the target. The heading is stored in thousandths of a radian.
struct InteractionMarker
{
    std::uint8_t  unk00[0x18];
    NiPoint3      offset;   // 18
    std::uint16_t heading;  // 24
};
static_assert(offsetof(InteractionMarker, heading) == 0x24, "InteractionMarker::heading offset");

class NiAVObject
{
public:
    const InteractionMarker* GetExtraDataByName(const BSFixedString& key) const;  // callee at 0xeeae90
};

struct MarkerRotation
{
    // Rotate the local offset into the axes of the world.
    NiPoint3 operator*(const NiPoint3& point) const
    {
        return NiPoint3(xRow.x * point.x + xRow.y * point.y + xRow.z * point.z,
                        yRow.x * point.x + yRow.y * point.y + yRow.z * point.z,
                        zRow.x * point.x + zRow.y * point.y + zRow.z * point.z);
    }

    NiPoint3 xRow;
    NiPoint3 yRow;
    NiPoint3 zRow;
};

// The included TESObjectREFR omits the function returning the rotation.
class MarkerReference : public TESObjectREFR
{
public:
    MarkerRotation* GetRotationMatrix(MarkerRotation& rotation) const;  // callee at 0x2eedd0
};

class ObjectReference
{
public:
    static bool MoveToInteractionLocation(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, MarkerReference* a_target);
};
