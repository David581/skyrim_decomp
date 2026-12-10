// Source exposure: mixed (the image's run-time type information; CrashLogger PDB layout; the pinned image listing; CommonLibSSE-NG declarations; through CombatObject.h and CombatPathingRequest.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original; the listing and the image's class names and hierarchies only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPath, CombatPathT, CombatPathRequest, CombatPathRequestAdapter, CombatPathRequestGeneric, CombatPathRequestFlight, CombatPathRequestOrbit, CombatPathRequestLanding, CombatPathRequestHover, CombatPathRequestFlyingAttack, CombatPathRequestStandard, CombatPathRequestMultiGoal, CombatPathRequestWeightedMultiGoal, CombatPathRequestStraightPath, CombatPathRequestRotatePath: EXE_RTTI
// CombatPathingRequestAdapter, CombatPathingRequestStandard, CombatPathingRequestMultiGoal, CombatPathingRequestGeneric, PathingRequestFly, PathingRequestFlyOrbit, PathingRequestFlyLand, PathingRequestFlyHover, PathingRequestFlyAction: EXE_RTTI
// CombatPathingGoalPolicyExitWater, CombatPathingGoalPolicyFindAttackLocation, CombatPathingGoalPolicyFindCover, CombatPathingGoalPolicyFindHideCover, CombatPathingGoalPolicyFindTargetLocation, CombatPathingGoalPolicyFlank, CombatPathingGoalPolicyFlankDistant, CombatPathingGoalPolicyFlee, CombatPathingGoalPolicyRetreat, CombatPathingGoalPolicyReturnToCombatArea, CombatPathingGoalPolicySearch, CombatPathingGoalPolicySearchWander, CombatPathingSearchPolicyFlank, CombatPathingSearchPolicyStandard: EXE_RTTI
// CombatPathDestination, CombatPathDestinationLocation, CombatPathDestinationLocations, CombatPathDestinationNone, CombatPathDestinationRef, CombatPathDestinationRefs: EXE_RTTI STANDIN; empty bases, their members are not recovered
// CombatPath size: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name only, the members here are written from the listing
// CombatPathingManager, g_combatPathingManager, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, AddPath, pathingRequest, unk10: GUESS(low)
#pragma once

#include "CombatObject.h"
#include "CombatPathingRequest.h"
#include <cstdint>
#include <intrin.h>

// The path's own slots, 05 to 12, after CombatObject's five; their names are not known.
class CombatPath : public CombatObject
{
public:
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual bool Slot10();
    virtual void Slot11();
    virtual void Slot12();

    std::uint8_t unk10[0x28];  // 10
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size from the PDB");

class CombatPathingRequestAdapter : public CombatPathingRequest
{
};

class CombatPathingRequestStandard : public CombatPathingRequest
{
};

class CombatPathingRequestMultiGoal : public CombatPathingRequest
{
};

template <class GOAL, class SEARCH>
class CombatPathingRequestGeneric : public CombatPathingRequest
{
};

template <class T>
class BSTSmartPointer
{
public:
    template <class U>
    BSTSmartPointer(const BSTSmartPointer<U>& a_other) :
        ptr(a_other.ptr)
    {
        if (ptr) {
            // the count is shared between threads
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    ~BSTSmartPointer()
    {
        if (T* object = ptr) {
            // the count is shared between threads; the last owner deletes the request
            if (_InterlockedDecrement(&object->refCount) == 0) {
                delete object;
            }
        }
    }

    T* ptr;  // 00
};

class CombatPathingManager
{
public:
    bool AddPath(CombatPath* a_path, const BSTSmartPointer<CombatPathingRequest>& a_request);
};

extern CombatPathingManager* g_combatPathingManager;

// The request half of a combat path: it holds the pathing request.
template <class T>
class CombatPathRequest
{
public:
    void Slot08(CombatPath* a_path);
    void Slot09(CombatPath* a_path);

    // Hands the path and its pathing request to the manager.
    bool Slot10(CombatPath* a_path) { return g_combatPathingManager->AddPath(a_path, pathingRequest); }

    void Slot11();
    void Slot12();

    BSTSmartPointer<T> pathingRequest;  // 00
};

// The flying requests name the pathing request kind they build; only the name is used here.
class PathingRequestFly;
class PathingRequestFlyOrbit;
class PathingRequestFlyLand;
class PathingRequestFlyHover;
class PathingRequestFlyAction;

template <class T>
class CombatPathRequestAdapter : public CombatPathRequest<CombatPathingRequestAdapter>
{
public:
    void Slot09(CombatPath* a_path);
    bool Slot10(CombatPath* a_path);
};

class CombatPathRequestFlight : public CombatPathRequestAdapter<PathingRequestFly>
{
public:
    void Slot08(CombatPath* a_path);
};

class CombatPathRequestOrbit : public CombatPathRequestAdapter<PathingRequestFlyOrbit>
{
public:
    void Slot08(CombatPath* a_path);
};

class CombatPathRequestLanding : public CombatPathRequestAdapter<PathingRequestFlyLand>
{
public:
    void Slot08(CombatPath* a_path);
};

class CombatPathRequestHover : public CombatPathRequestAdapter<PathingRequestFlyHover>
{
public:
    void Slot08(CombatPath* a_path);
};

class CombatPathRequestFlyingAttack : public CombatPathRequestAdapter<PathingRequestFlyAction>
{
public:
    void Slot08(CombatPath* a_path);
};

class CombatPathRequestStandard : public CombatPathRequest<CombatPathingRequestStandard>
{
};

class CombatPathRequestMultiGoal : public CombatPathRequest<CombatPathingRequestMultiGoal>
{
};

class CombatPathRequestWeightedMultiGoal : public CombatPathRequestMultiGoal
{
public:
    void Slot08(CombatPath* a_path);
};

class CombatPathRequestStraightPath : public CombatPathRequest<CombatPathingRequestStandard>
{
public:
    void Slot09(CombatPath* a_path);
    bool Slot10(CombatPath* a_path);
};

class CombatPathRequestRotatePath : public CombatPathRequestStraightPath
{
};

template <class GOAL, class SEARCH>
class CombatPathRequestGeneric : public CombatPathRequest<CombatPathingRequestGeneric<GOAL, SEARCH>>
{
};

// The goal and search policies of the generic requests; only the names are used here.
class CombatPathingGoalPolicyExitWater;
class CombatPathingGoalPolicyFindAttackLocation;
class CombatPathingGoalPolicyFindCover;
class CombatPathingGoalPolicyFindHideCover;
class CombatPathingGoalPolicyFindTargetLocation;
class CombatPathingGoalPolicyFlank;
class CombatPathingGoalPolicyFlankDistant;
class CombatPathingGoalPolicyFlee;
class CombatPathingGoalPolicyRetreat;
class CombatPathingGoalPolicyReturnToCombatArea;
class CombatPathingGoalPolicySearch;
class CombatPathingGoalPolicySearchWander;
class CombatPathingSearchPolicyFlank;
class CombatPathingSearchPolicyStandard;

class CombatPathDestination
{
};

class CombatPathDestinationLocation : public CombatPathDestination
{
};

class CombatPathDestinationLocations : public CombatPathDestination
{
};

class CombatPathDestinationNone : public CombatPathDestination
{
};

class CombatPathDestinationRef : public CombatPathDestination
{
};

class CombatPathDestinationRefs : public CombatPathDestinationRef
{
};

// A combat path made of its request and destination halves; each slot is handled by the request.
template <class REQUEST, class DESTINATION>
class CombatPathT : public CombatPath, public REQUEST, public DESTINATION
{
public:
    void Slot08() override { REQUEST::Slot08(this); }
    void Slot09() override { REQUEST::Slot09(this); }
    bool Slot10() override { return REQUEST::Slot10(this); }
    void Slot11() override { REQUEST::Slot11(); }
    void Slot12() override { REQUEST::Slot12(); }
};
