// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling file and checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_d_f4.cpp:502 (CombatPathDestinationRef::Update) and :896 (CombatPathDestinationRefs::Update)
// CombatPathDestinationRef_8dc4d0, CombatPathDestinationRefs_8dc4d0, CombatPathingRequestMultiGoal_8dc4d0: EXE_RTTI STANDIN; the image's names are the same without the address
// Update, UpdateDestination, UPDATE_RESULT, hRef, UpdateRefTimer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kMoving, kWaitingRepath: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSWorldLocation, BGSWorldLocation::pos, BGSWorldLocation::cellOrWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// TESObjectREFR::GetWorldLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_clock324430c: GUESS(low); the name the merged unit skyrim/ai/ActorProcess_6fdda0.h gives this float
// CombatPathingRequest: EXE_RTTI STANDIN; its size is that of the merged CombatPathingRequestMultiGoal_8e69d0.h
// HasLeftStart, IsUnderWay, RefEntry, kUpdateNone, kUpdateInvalid, kUpdateChanged, kNoGoal, Location, Entries, goalIndex, radius, unk*, a_path, a_ref: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../gamebryo/nimain/NiPoint3_7ab700.h"
#include "CombatPath_8ecc80.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A point and the cell or world space it lies in; as in the merged CombatPathT_8ecc80.h, which cannot be included by itself.
struct BGSWorldLocation
{
    NiPoint3 pos;               // 00
    TESForm* cellOrWorldSpace;  // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    BGSWorldLocation GetWorldLocation() const;  // callee at 0x2f0b70, declared only
};

extern float g_clock324430c;  // data at 0x324430c

// The two states of a path that the merged STATE leaves out.
constexpr STATE kMoving = static_cast<STATE>(2);
constexpr STATE kWaitingRepath = static_cast<STATE>(3);

// What became of the destination.
enum UPDATE_RESULT : std::uint32_t
{
    kUpdateNone = 0,
    kUpdateInvalid = 1,
    kUpdateChanged = 2
};

// Whether the path has gone on from its start without having to wait for another try.
inline bool HasLeftStart(const CombatPath* a_path)
{
    return a_path->last_state == STATE::kStarted && a_path->state != STATE::kStarted && a_path->state != kWaitingRepath;
}

// Whether the path was started and has not come to its end; the sibling source tests the state for this range too.
inline bool IsUnderWay(const CombatPath* a_path)
{
    return a_path->state >= STATE::kStarted && a_path->state <= kWaitingRepath;
}

// What every request for a path in combat starts with; its members are left out.
class CombatPathingRequest
{
public:
    virtual ~CombatPathingRequest();  // 00

    std::uint8_t unk008[0x110];  // 008
};
static_assert(sizeof(CombatPathingRequest) == 0x118, "CombatPathingRequest size");

// A request with several goals. The merged CombatPathingRequestMultiGoal_8e69d0.h leaves the index of the goal in filler.
class CombatPathingRequestMultiGoal_8dc4d0 : public CombatPathingRequest
{
public:
    static constexpr std::uint32_t kNoGoal = 0xFFFFFFFF;

    std::uint8_t  unk118[0x30];  // 118
    std::uint32_t goalIndex;     // 148, the goal that the path leads to
};
static_assert(offsetof(CombatPathingRequestMultiGoal_8dc4d0, goalIndex) == 0x148, "goalIndex offset");

// The destination half of a path that leads to a reference. The merged CombatPathT_8ea590.h declares it without members.
class CombatPathDestinationRef_8dc4d0
{
public:
    // Follows the reference while the path is under way: a reference that is gone makes the destination invalid, and when
    // the timer has run out the destination is moved to the reference.
    UPDATE_RESULT Update(CombatPath* a_path)
    {
        UPDATE_RESULT result = kUpdateNone;
        if (a_path->state == kMoving && a_path->last_state != STATE::kStarted) {
            const ObjectRefHandlePtr17ebe0 ref(hRef);
            if (!ref) {
                result = kUpdateInvalid;
            } else if (g_clock324430c - UpdateRefTimer.aiTimer > UpdateRefTimer.timer) {
                if (UpdateDestination(a_path)) {
                    result = kUpdateChanged;
                }
            }
        }
        return result;
    }

    bool UpdateDestination(CombatPath* a_path);  // callee at 0x8dc040, declared only

    ObjectRefHandle  hRef;            // 00
    BGSWorldLocation Location;        // 08
    float            radius;          // 20
    AITimer          UpdateRefTimer;  // 24
};
static_assert(offsetof(CombatPathDestinationRef_8dc4d0, UpdateRefTimer) == 0x24, "UpdateRefTimer offset");
static_assert(sizeof(CombatPathDestinationRef_8dc4d0) == 0x30, "CombatPathDestinationRef_8dc4d0 size");

// The destination half of a path that leads to one of several references.
class CombatPathDestinationRefs_8dc4d0 : public CombatPathDestinationRef_8dc4d0
{
public:
    // One of the references, with its radius.
    struct RefEntry
    {
        ObjectRefHandle hRef;    // 00
        float           radius;  // 04
    };

    UPDATE_RESULT Update(CombatPath* a_path);  // compared: 0x8dc4d0

    RefEntry* Entries;  // 30
};
static_assert(offsetof(CombatPathDestinationRefs_8dc4d0, Entries) == 0x30, "Entries offset");
