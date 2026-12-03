// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hint).
// Code origin: original, from the pinned image listing; names also from the PDB facts.
// CombatBehaviorFollowPath, CombatBehaviorFollowPath::CombatBehaviorFollowPath: CRASHLOGGER_PDB(59818@2026.10.24)
// spPath: SYMBOLS(fo4-pdb)
// NiRefObjectStandIn, NiPointerStandIn, NiPointerStandIn::Attach, refCount, ptr: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// Stand-in for the reference-counted base of the path object: the count sits at offset 08.
class NiRefObjectStandIn
{
public:
    virtual ~NiRefObjectStandIn() = default;  // offset 00, vtable pointer
    // volatile: the count is changed by interlocked operations.
    long volatile refCount;  // offset 08
};

// Stand-in for a smart pointer that holds a reference on its target.
template <class T>
class NiPointerStandIn
{
public:
    NiPointerStandIn(const NiPointerStandIn& a_rhs) :
        ptr(a_rhs.ptr)
    {
        Attach(a_rhs.ptr);
    }

    // Takes a reference on a_target and holds it; shared with assignment.
    void Attach(T* a_target)
    {
        if (a_target) {
            // Interlocked increment: the reference count is shared between threads.
            _InterlockedIncrement(&a_target->refCount);
        }
        ptr = a_target;
    }

    T* ptr;  // offset 00
};

class CombatBehaviorFollowPath
{
public:
    CombatBehaviorFollowPath(const CombatBehaviorFollowPath& a_rhs);

    NiPointerStandIn<NiRefObjectStandIn> spPath;  // offset 00
};
static_assert(sizeof(CombatBehaviorFollowPath) == 8, "CombatBehaviorFollowPath layout differs from the PDB");
