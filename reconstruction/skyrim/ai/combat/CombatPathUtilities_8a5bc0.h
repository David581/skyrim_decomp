// Source exposure: mixed (sibling sources; the image's run-time type information; CrashLogger PDB names and layouts; community headers; the pinned image listing; solved units of this project).
// Code origin: the request, the path and the creator are adapted from the cited sibling bodies and corrected to the pinned image listing; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatPathRequestGeneric::CombatPathRequestGeneric, CombatPathT::CombatPathT, and CombatPathUtilities::CreateGenericPath (with the creator it calls there written in place) from the first file below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:615
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141117850.cpp:383
// CombatPathUtilities, CreateGenericPath, GoalData, SearchData, apActor, arGoalData, arSearchData, arDestination, arRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPath, CombatPathT, CombatPathRequest, CombatPathRequestGeneric, CombatPathDestination, CombatPathDestinationNone, CombatPathingRequestGeneric, CombatPathingGoalPolicy, CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicy, CombatPathingSearchPolicyStandard: EXE_RTTI
// CombatPath::CombatPath, CombatCoverSearch, AITimer, aiTimer, timer, STATE, actorhandle, state, last_state, speed, PathRetryTimer, speedcontroller: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatObjectPointer, Goal, Search, Request, Destination, pathingRequest, held, Function8da190, Function8d95e0, a_speed, a_other, Slot05 to Slot0C, pathObject, unk08 to unk0B: GUESS(low); the search members as in the merged CombatPathingRequestGeneric_85eef0.h
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTSmartPointer_4adbf0.h"
#include "../../../bscore/CountedReference.h"
#include "CombatObject_80ea70.h"

class Actor;

struct AITimer
{
    float aiTimer;  // 00
    float timer;    // 04
};
static_assert(sizeof(AITimer) == 0x8, "AITimer size");

enum class STATE : std::int32_t;

// The base of the paths that an actor follows in combat. What the slots from 05 on do is not known.
class CombatPath : public CombatObject
{
public:
    explicit CombatPath(Actor* apActor);  // callee at 0x8d8ba0
    ~CombatPath() override;               // 00
    virtual void Slot05() = 0;            // 05
    virtual void Slot06() = 0;            // 06
    virtual void Slot07() = 0;            // 07
    virtual void Slot08() = 0;            // 08
    virtual void Slot09() = 0;            // 09
    virtual void Slot0A() = 0;            // 0A
    virtual void Slot0B() = 0;            // 0B
    virtual void Slot0C() = 0;            // 0C

    void Function8da190();                       // callee at 0x8da190
    void Function8d95e0(std::uint32_t a_speed);  // callee at 0x8d95e0

    std::uint32_t actorhandle;      // 10
    STATE         state;            // 14
    STATE         last_state;       // 18
    std::uint32_t speed;            // 1C
    AITimer       PathRetryTimer;   // 20
    AITimer       timer;            // 28
    void*         speedcontroller;  // 30
};
static_assert(offsetof(CombatPath, actorhandle) == 0x10, "CombatPath::actorhandle offset");
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");

// The pathing request made from a goal and a way to search. Partial view: only its count and destructor are used here.
template <class Goal, class Search>
class CombatPathingRequestGeneric : public BSIntrusiveRefCounted
{
public:
    virtual ~CombatPathingRequestGeneric();  // 00
};

// The request half of a combat path: it holds the pathing request.
template <class T>
class CombatPathRequest
{
public:
    CombatPathRequest() {}
    CombatPathRequest(const CombatPathRequest& a_other)
    {
        T* held = a_other.pathingRequest.get();
        if (held) {
            held->IncRef();
        }
        pathingRequest._ptr = held;
    }

    BSTSmartPointer<T> pathingRequest;  // 00
};

// Asks for a path to whatever satisfies a goal, searched in the given way.
template <class Goal, class Search>
class CombatPathRequestGeneric : public CombatPathRequest<CombatPathingRequestGeneric<Goal, Search>>
{
public:
    CombatPathRequestGeneric(const Goal& arGoalData, const Search& arSearchData) : GoalData(arGoalData), SearchData(arSearchData) {}

    Goal   GoalData;    // 08
    Search SearchData;  // 10
};

// The destination half of a combat path.
class CombatPathDestination
{
};

// No place of its own: the goal decides.
class CombatPathDestinationNone : public CombatPathDestination
{
};

// A combat path made of its request and destination halves.
template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
public:
    CombatPathT(Actor* apActor, const Request& arRequest, const Destination& arDestination) :
        CombatPath(apActor), Request(arRequest), Destination(arDestination)
    {
    }
    ~CombatPathT() override;                 // 00
    std::uint32_t GetObjectType() override;  // 02
    void Slot05() override;                  // 05
    void Slot06() override;                  // 06
    void Slot07() override;                  // 07
    void Slot08() override;                  // 08
    void Slot09() override;                  // 09
    void Slot0A() override;                  // 0A
    void Slot0B() override;                  // 0B
    void Slot0C() override;                  // 0C
};

// Makes the paths of actors in combat.
class CombatPathUtilities
{
public:
    // Makes a path towards a goal and starts it.
    template <class Goal, class Search, class Destination>
    static CombatPath* CreateGenericPath(Actor* apActor, const Goal& arGoalData, const Search& arSearchData, const Destination& arDestination, std::uint32_t a_speed)
    {
        CombatPath* path = new CombatPathT<CombatPathRequestGeneric<Goal, Search>, Destination>(apActor, CombatPathRequestGeneric<Goal, Search>(arGoalData, arSearchData), arDestination);
        path->Function8da190();
        path->Function8d95e0(a_speed);
        return path;
    }
};

// Looks for places in cover.
class CombatCoverSearch : public CombatObject
{
};

// Shares a combat object that is counted with NiRefObject's functions. The merged pointer does the copying and leaves the end out.
template <class T>
class CombatObjectPointer : public AttachedReference<T>
{
public:
    // Gives the reference back.
    ~CombatObjectPointer()
    {
        if (this->pObject) {
            this->pObject->DecRefCount();
        }
    }
};

// The base of the goals. It has no data.
class CombatPathingGoalPolicy
{
};

// A goal in cover to hide in.
class CombatPathingGoalPolicyFindHideCover : public CombatPathingGoalPolicy
{
public:
    CombatObjectPointer<CombatCoverSearch> coverSearch;  // 00
};

// The base of the search rules. It has no data.
class CombatPathingSearchPolicy
{
};

// The search rules most combat requests use.
class CombatPathingSearchPolicyStandard : public CombatPathingSearchPolicy
{
public:
    void*        pathObject;  // 00
    std::uint8_t unk08;       // 08
    std::uint8_t unk09;       // 09
    std::uint8_t unk0A;       // 0A
    std::uint8_t unk0B;       // 0B
};
static_assert(sizeof(CombatPathingSearchPolicyStandard) == 0x10, "CombatPathingSearchPolicyStandard size");
static_assert(sizeof(CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>) == 0x60, "the size the path is allocated with");
