// Source exposure: mixed (names and bodies from the Fallout 4 sibling (f4_decomp); names in merged units of this repository; run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body; layouts, offsets and calls come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_3_o2.cpp:1690 BGSProcedureFlee::UpdateExecState (CC0-1.0)
// Adapted bodies: BGSProcedureFlee::GetBool and BGSPackageDataFloat::GetValue, from the block of the cited sibling function (CC0-1.0)
// BGSProcedureFlee, BGSProcedureFleeExecState, IAIWorldLocation, BGSAIWorldLocationFactory, BGSPackageDataFloat: EXE_RTTI STANDIN; the first two are declared again because the merged headers of both classes bring in base classes of their own or leave out the members used here
// kProcedureFleeParamTypes: EXE_RTTI
// BGSProcedureFlee::UpdateExecState, BGSProcedureFlee::GetBool, fFleeDist, fFleeDestinationRadius, fAvoidNodeRadius, fDialogueTimer, pFleePoint, pTravelExecState, spRequest, AvoidRefsA, hTeleportDoor, hRefFleeTo, bFleeSucceeded, bUseDynamicGoalLocation, bForgetDeadThreats, bQuiet: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IAIWorldLocation::GetReference, IAIWorldLocation::IsValid, IAIWorldLocation::GetTypeName, IAIWorldLocation::GetCell, IAIWorldLocation::GetWorldSpace, IAIWorldLocation::GetRadius, IAIWorldLocation::GetAngleZ: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_5_f4.cpp:709 (GetAngleZ, GetCell, GetWorldSpace and GetRadius of the location)
// IAIWorldLocation::GetLocation, IAIWorldLocation::IsAt, pFleeLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/BGSProcedureOrbit_477d50.h and BGSProcedureFlee_4696e0.h
// IAIWorldLocation::IsInSameSpaceAs, a_actor: GUESS(low); as in the merged skyrim/ai/BGSProcedureFlee_4696e0.h
// AddEntry, a_handle: GUESS(low); as in the merged skyrim/ai/BGSProcedureFleeExecState_46bb40.h
// state3C, flags40, flag6A, flag6B: GUESS(low); as in the merged skyrim/ai/BGSProcedureFleeExecState_46a980.h
// BGSAIWorldLocationFactory::Get449860, BGSAIWorldLocationFactory::Find461a70, a_name: GUESS(low); as in the merged skyrim/ai/PooledState.h
// CreateRefHandle17e640, a_out, a_ref: GUESS(low); as in the merged skyrim/ai/BGSProcedureDialogueActivateExecState_4634d0.h
// T: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSPackageDataFloat::GetValue, BGSPackageDataFloat::unk08, fValue, GetParamAs, a_parameters, a_list, a_index, a_context, Slot<number>: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, IBSTCreator: from bscore/BSTArray_ce0a20.h and bssystem/AutoRegisterFactory.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "bssystem/AutoRegisterFactory.h"
#include "BGSProcedurePatrol_47ac50.h"

class BSPathingRequest;

class BGSProcedureTravelExecState;

// A number of a package.
class BGSPackageDataFloat : public BGSNamedPackageData<IPackageData>
{
public:
    float GetValue() const { return fValue; }

    std::uint64_t unk08;   // 08
    float         fValue;  // 10
};
static_assert(offsetof(BGSPackageDataFloat, fValue) == 0x10, "BGSPackageDataFloat::fValue offset");

// A parameter of a procedure as the type that the procedure declares for it, or null when the package has none.
template <class T>
inline const T* GetParamAs(const ParameterArray& a_parameters, std::uint32_t a_index, const BGSPackageDataList* a_list)
{
    return static_cast<const T*>(a_parameters.GetParam(a_index, a_list));
}

// A place in the world that a package names. Partial view: the slots after 13 are left out.
class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();                                  // 00
    virtual void Slot01();                                        // 01
    virtual void Slot02();                                        // 02
    virtual bool IsInSameSpaceAs(Actor* a_actor);                 // 03
    virtual void Slot04();                                        // 04
    virtual bool IsAt(Actor* a_actor) const;                      // 05
    virtual float GetAngleZ() const;                              // 06
    virtual const NiPoint3& GetLocation() const;                  // 07
    virtual TESObjectCELL* GetCell() const;                       // 08
    virtual TESWorldSpace* GetWorldSpace() const;                 // 09
    virtual float GetRadius() const;                              // 0A
    virtual void Slot0B();                                        // 0B
    virtual void Slot0C();                                        // 0C
    virtual void Slot0D();                                        // 0D
    virtual void Slot0E();                                        // 0E
    virtual void Slot0F();                                        // 0F
    virtual void Slot10();                                        // 10
    virtual BSPointerHandle<TESObjectREFR> GetReference() const;  // 11
    virtual bool IsValid() const;                                 // 12
    virtual const BSFixedString& GetTypeName() const;             // 13, the name that the creator of its kind is registered under
};

// The creators of locations, by the name of the kind they make. Partial view: the table is left out.
class BGSAIWorldLocationFactory
{
public:
    static BGSAIWorldLocationFactory* Get449860();                           // callee at 0x449860, the one factory
    IBSTCreator<IAIWorldLocation>* Find461a70(const BSFixedString& a_name);  // callee at 0x461a70, the creator of a name or null
};

// What an actor remembers while it runs away.
class BGSProcedureFleeExecState : public BGSTypedItem<BGSProcedureFleeExecState, IProcedureTreeExecState>
{
public:
    // Adds a handle to the references to keep away from, unless it is there already.
    void AddEntry(const ObjectRefHandle& a_handle);  // callee at 0x46bb40

    const IAIWorldLocation*                          pFleeLocation;            // 08
    BGSProcedureTravelExecState*                     pTravelExecState;         // 10
    BSTSmartPointer<BSPathingRequest>                spRequest;                // 18
    NiPoint3                                         pFleePoint;               // 20
    float                                            fFleeDist;                // 2C
    float                                            fFleeDestinationRadius;   // 30
    float                                            fDialogueTimer;           // 34
    float                                            fAvoidNodeRadius;         // 38
    std::uint32_t                                    state3C;                  // 3C
    std::uint32_t                                    flags40;                  // 40
    BSTArray<ObjectRefHandle, BSTArrayHeapAllocator> AvoidRefsA;               // 48
    ObjectRefHandle                                  hTeleportDoor;            // 60
    ObjectRefHandle                                  hRefFleeTo;               // 64
    bool                                             bFleeSucceeded;           // 68
    bool                                             bUseDynamicGoalLocation;  // 69
    bool                                             flag6A;                   // 6A
    bool                                             flag6B;                   // 6B
    bool                                             bForgetDeadThreats;       // 6C
    bool                                             bQuiet;                   // 6D
};
static_assert(offsetof(BGSProcedureFleeExecState, AvoidRefsA) == 0x48, "BGSProcedureFleeExecState::AvoidRefsA offset");
static_assert(offsetof(BGSProcedureFleeExecState, bQuiet) == 0x6D, "BGSProcedureFleeExecState::bQuiet offset");
static_assert(sizeof(BGSProcedureFleeExecState) == 0x70, "BGSProcedureFleeExecState size");

// Puts the handle of a reference into a_out; null gives an empty handle.
void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640

extern const BGSProcedureParamInfo kProcedureFleeParamTypes[];

// The package procedure that makes an actor run away.
class BGSProcedureFlee : public BGSProcedureTyped<BGSProcedureBase, kProcedureFleeParamTypes>
{
public:
    void UpdateExecState(BGSProcessContext& a_context) const;  // compared: 0x469970

private:
    // Reads a yes/no parameter; a missing one counts as no.
    bool GetBool(const BGSProcessContext& a_context, std::uint32_t a_index) const
    {
        const BGSPackageDataBool* const parameter = GetParamAs<BGSPackageDataBool>(Parameters, a_index, a_context.rParams.GetDataList());
        return parameter ? parameter->GetValue() : false;
    }
};
