// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSRelationship::GetRelationshipLevel: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_a02960, Actor_a02960::Functiona02960, Actor_a02960::GetBase69dcd0, Actor_a02960::Function69d1f0, Actor_a02960::Function69d0d0, Actor_a02960::gap00, Actor_a02960::formType, Actor_a02960::gap1B, Actor_a02960::baseNpc, IVirtualMachine_a02960, IVirtualMachine_a02960::Slot01, IVirtualMachine_a02960::TraceStack, Npc_a02960, Npc_a02960::GetRelationshipLevel, Npc_a02960::SetRelationshipLevel3a4c00, RelEvent_a02960, RelEvent_a02960::gap00, StoryEventMgr_a02960, StoryEventMgr_a02960::AddEvent5339b0, ClampRank3a4ba0, g_player3230778, g_rankMap209a548, g_eventId20b3aa4, kErrNull1995bb0, vm, stackId, subject, other, rankVal, msg, severity, enabledFlag, oldMapped, newMapped, eventId, evPtr: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern const char         kErrNull1995bb0[];   // 0x1995BB0
extern const std::int32_t g_rankMap209a548[];  // 0x209A548
extern std::uint32_t      g_eventId20b3aa4;    // 0x20B3AA4

std::int32_t ClampRank3a4ba0(std::int32_t rankVal);  // compared callee: 0x3a4ba0

class IVirtualMachine_a02960
{
public:
    virtual ~IVirtualMachine_a02960();                                                         // 00
    virtual void Slot01();                                                                     // 01
    virtual void TraceStack(const char* msg, std::uint32_t stackId, std::uint32_t severity);   // 02
};

class Npc_a02960
{
public:
    std::int32_t GetRelationshipLevel(Npc_a02960* other);                              // compared callee: 0x3a4e00
    void         SetRelationshipLevel3a4c00(Npc_a02960* other, std::int32_t rankVal);  // compared callee: 0x3a4c00
};

class Actor_a02960
{
public:
    Npc_a02960* GetBase69dcd0();                                      // compared callee: 0x69dcd0
    void        Function69d1f0(bool enabledFlag, std::int32_t rankVal);  // compared callee: 0x69d1f0
    void        Function69d0d0(Actor_a02960* other);                  // compared callee: 0x69d0d0

    static void Functiona02960(
        IVirtualMachine_a02960* vm,
        std::uint32_t           stackId,
        Actor_a02960*           subject,
        Actor_a02960*           other,
        std::int32_t            rankVal);

    std::uint8_t gap00[26];  // 00
    std::uint8_t formType;     // 1A
    std::uint8_t gap1B[37];  // 1B
    Npc_a02960*  baseNpc;      // 40
};
static_assert(offsetof(Actor_a02960, formType) == 0x1A, "Actor_a02960::formType offset");
static_assert(offsetof(Actor_a02960, baseNpc) == 0x40, "Actor_a02960::baseNpc offset");

extern Actor_a02960* g_player3230778;  // 0x3230778

struct RelEvent_a02960
{
    RelEvent_a02960(
        Actor_a02960* subject,
        Actor_a02960* other,
        std::int32_t  oldMapped,
        std::int32_t  newMapped);  // compared callee: 0x530990

    std::uint8_t gap00[24];  // 00
};

class StoryEventMgr_a02960
{
public:
    StoryEventMgr_a02960();                                                // compared callee: 0x532f90
    ~StoryEventMgr_a02960();
    void AddEvent5339b0(std::uint32_t eventId, const RelEvent_a02960* evPtr);  // compared callee: 0x5339b0
};
