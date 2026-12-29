// Source exposure: mixed (the executable's RTTI; community declarations; the pinned image listing; through the included headers, symbol-map, CrashLogger PDB and sibling names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintData_1092200, hkpConstraintInstance_1092200, bhkConstraint_1092200, hkConstraintCinfo_1092200: EXE_RTTI STANDIN; views of hkpConstraintData, hkpConstraintInstance, bhkConstraint and hkConstraintCinfo with what the units here use
// kStabilized, kOld, kInvalid, kPSI, kSimplifiedTOI_Unused, kTOI, kTOIHigher, kTOIForced: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SolvingMethod, SetMaxLinearImpulse, GetMaxLinearImpulse, SetSolvingMethod, userData, ConstraintPriority, owner, data, constraintModifiers, entities, priority, wantRuntime: GUESS(low); the names hkpConstraintData and hkpConstraintInstance have in the community headers
// hkMemoryRouter: GUESS(low) STANDIN; hkMemoryRouter as merged bshavok units declare it
// addReference, removeReference, unk00, allocator58, g_hkMemoryRouterTlsSlot, unk3A, CloneData, LoadBinary, SaveBinary, GetEntityA, GetEntityB, entityA, entityB, GetConstraintData, a_entityA, a_entityB, a_data, a_priority, a_size, a_maxImpulse, a_method, a_object, a_clone, a_cloning, a_stream, a_cinfo: GUESS(low)
// TlsGetValue: the Windows API, declared as its headers do
// bhkConstraint_1091ca0, bhkCinfo, NiCloningProcess, NiStream: declared in the included bhkSerializable_1082510.h, labelled there
// hkSerializableCinfo, hkpEntity: declared in the included bhkLimitedHingeConstraint_108faa0.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkLimitedHingeConstraint_108faa0.h"
#include "bhkSerializable_1082510.h"
#include "hkMemoryAllocator_aaa830.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// The calling thread's allocators; only the heap at 0x58 is reached here.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* allocator58;  // 58
};

extern std::uint32_t g_hkMemoryRouterTlsSlot;  // external: 0x325a844

// The data of a constraint: its atoms, which the derived classes hold.
class hkpConstraintData_1092200 : public hkReferencedObject
{
public:
    enum SolvingMethod
    {
        kStabilized = 0,
        kOld = 1
    };

    virtual void  SetMaxLinearImpulse(float a_maxImpulse);   // 03
    virtual float GetMaxLinearImpulse() const;               // 04
    virtual void  SetSolvingMethod(SolvingMethod a_method);  // 05

    void addReference();  // callee at 0xaa26b0

    std::uint64_t userData;  // 10
};
static_assert(sizeof(hkpConstraintData_1092200) == 0x18, "hkpConstraintData_1092200 size");

// One constraint between two bodies.
class hkpConstraintInstance_1092200 : public hkReferencedObject
{
public:
    enum class ConstraintPriority : std::uint32_t
    {
        kInvalid,
        kPSI,
        kSimplifiedTOI_Unused,
        kTOI,
        kTOIHigher,
        kTOIForced
    };

    hkpConstraintInstance_1092200(hkpEntity* a_entityA, hkpEntity* a_entityB, hkpConstraintData_1092200* a_data, ConstraintPriority a_priority);  // callee at 0xb63680

    // A block from the calling thread's heap, which records its own size.
    static void* operator new(std::size_t a_size)
    {
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        auto* object = static_cast<hkReferencedObject*>(router->allocator58->BlockAlloc(static_cast<std::int32_t>(a_size)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }

    // Gives the block back when the construction fails.
    static void operator delete(void* a_object, std::size_t a_size);  // callee at 0x1092570

    void removeReference();  // callee at 0xaa2770

    void*                      owner;                // 10
    hkpConstraintData_1092200* data;                 // 18
    void*                      constraintModifiers;  // 20
    hkpEntity*                 entities[2];          // 28
    std::uint8_t               priority;             // 38
    bool                       wantRuntime;          // 39
    std::uint8_t               unk3A[0x36];          // 3A
};
static_assert(offsetof(hkpConstraintInstance_1092200, wantRuntime) == 0x39, "hkpConstraintInstance_1092200::wantRuntime offset");
static_assert(sizeof(hkpConstraintInstance_1092200) == 0x70, "hkpConstraintInstance_1092200 size");

// The settings every constraint is built from.
struct hkConstraintCinfo_1092200 : public hkSerializableCinfo
{
    virtual ~hkConstraintCinfo_1092200();                                                             // 00
    virtual void CloneData(hkpConstraintData_1092200* a_clone, NiCloningProcess& a_cloning);  // 01
    virtual std::uint32_t LoadBinary(NiStream& a_stream);                                       // 02
    virtual void SaveBinary(NiStream& a_stream);                                                // 03

    hkpEntity* GetEntityA() const { return entityA; }
    hkpEntity* GetEntityB() const { return entityB; }

    hkpConstraintInstance_1092200::ConstraintPriority priority;  // 10
    hkpEntity*                                        entityA;   // 18
    hkpEntity*                                        entityB;   // 20
};
static_assert(sizeof(hkConstraintCinfo_1092200) == 0x28, "hkConstraintCinfo_1092200 size");

class bhkConstraint_1092200 : public bhkConstraint_1091ca0
{
public:
    // The data of the Havok constraint, or the data that waits in the settings until the constraint is made.
    hkpConstraintData_1092200* GetConstraintData() const
    {
        if (referencedObject) {
            return static_cast<hkpConstraintInstance_1092200*>(referencedObject)->data;
        }
        return cinfo ? static_cast<hkpConstraintData_1092200*>(static_cast<hkConstraintCinfo_1092200*>(cinfo)->createdData) : nullptr;
    }
};
