// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing; the sibling sources, through the included headers).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing; the handle lookup has the steps of the merged unit bscore/BSPointerHandleManagerInterface.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_6_f4.cpp:635
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureActivateExecState, TESQuest, TESBoundObject, IAITarget, IAIWorldLocation, BSPathingRequest: STANDIN EXE_RTTI; the first three classes with members are declared as in the merged BGSProcedureActivateExecState_461550.h, whose smart pointer assigns in another way
// BGSProcedureActivateExecState::SetLocationFromTarget, BGSProcessContext, AITargetContext, IAITarget::GetRef, IAITarget::GetTargetObject, IAITarget::HasNext, IAITarget::Next, BGSAIWorldLocationRefRadius, BGSAIWorldLocationRefRadius::Allocate: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IAITarget::Slot01 to IAITarget::Slot07, BGSProcedureActivateExecState::activateItem, activateObject, location, request, numToActivate, activateAnimTimer, activateAnim, locationIsExactForFurniture, AITargetContext::actor, AITargetContext::quest, BGSProcessContext::params, ProcessParams, ProcessParams::actor, ProcessParams::quest: GUESS(low); as in BGSProcedureActivateExecState_461550.h
// HandleManager17ebe0, HandleManager17ebe0::value_type, HandleManager17ebe0::GetSmartPointer, HandleSmartPointer, TargetPointer, ObjectRefHandle, kIndexMask, kAgeMask, kInUseBit, kIndexShift, GetRadius2ffd70, g_locationRadiusMargin209f998, g_locationHeightMargin209f9b0, a_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSPointerHandleManagerInterface.h"
#include "PooledState.h"

class BSPathingRequest;
class TESBoundObject;
class TESQuest;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

extern const float g_locationRadiusMargin209f998;  // data at 0x209f998
extern const float g_locationHeightMargin209f9b0;  // data at 0x209f9b0

float GetRadius2ffd70(const TESObjectREFR* a_ref);  // callee at 0x2ffd70, a member of TESObjectREFR in the image

// Looks handles up. The image keeps this copy of the lookup at 0x17ebe0, next to the one of bscore/BSPointerHandleManagerInterface.h.
template <class T>
class HandleManager17ebe0
{
public:
    using value_type = T;

    // Points a_out at the object that the handle names, or at nothing when the handle is empty or stale. A stale
    // handle is emptied. Returns whether a_out holds an object.
    static bool GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1u << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = a_handle.native_handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (a_out->GetRefCount() >> kIndexShift) != index) {
                a_handle.native_handle = 0;
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }
};

// Holds the object that a handle names.
template <class Manager>
class HandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit HandleSmartPointer(BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};
using TargetPointer = HandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

struct ProcessParams
{
    Actor*    actor;  // 00
    TESQuest* quest;  // 08
};

// What a procedure is run with.
struct BGSProcessContext
{
    ProcessParams* params;  // 00
};

// Who asks for a target.
struct AITargetContext
{
    Actor*    actor;  // 00
    TESQuest* quest;  // 08
};
static_assert(sizeof(AITargetContext) == 0x10, "AITargetContext size");

// Something a package procedure is aimed at.
class IAITarget
{
public:
    virtual ~IAITarget();                                                       // 00
    virtual void            Slot01();                                           // 01
    virtual void            Slot02();                                           // 02
    virtual void            Slot03();                                           // 03
    virtual ObjectRefHandle GetRef(const AITargetContext& a_context);           // 04
    virtual TESBoundObject* GetTargetObject(const AITargetContext& a_context);  // 05
    virtual void            Slot06();                                           // 06
    virtual void            Slot07();                                           // 07
    virtual bool            HasNext();                                          // 08
    virtual void            Next();                                             // 09
};

// A place that a procedure is run at. It is taken from a pool of its kind and goes back there.
class IAIWorldLocation : public PooledState
{
};

// A place around a reference.
class BGSAIWorldLocationRefRadius : public IAIWorldLocation
{
public:
    static BGSAIWorldLocationRefRadius* Allocate(const NiPointer<TESObjectREFR>& a_ref, float a_radius, float a_height);  // callee at 0x448a80
};

class BGSProcedureActivateExecState
{
public:
    virtual ~BGSProcedureActivateExecState();  // 00

    void SetLocationFromTarget(BGSProcessContext& a_context);  // compared: 0x4612e0

    IAITarget*        activateItem;                 // 08
    TESBoundObject*   activateObject;               // 10
    IAIWorldLocation* location;                     // 18
    BSPathingRequest* request;                      // 20
    std::int32_t      numToActivate;                // 28
    float             activateAnimTimer;            // 2C
    bool              activateAnim;                 // 30
    bool              locationIsExactForFurniture;  // 31
};
static_assert(offsetof(BGSProcedureActivateExecState, locationIsExactForFurniture) == 0x31, "BGSProcedureActivateExecState::locationIsExactForFurniture offset");
static_assert(sizeof(BGSProcedureActivateExecState) == 0x38, "BGSProcedureActivateExecState size");
