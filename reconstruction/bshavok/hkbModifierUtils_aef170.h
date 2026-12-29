// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; names from the sibling momusdigital/f4_decomp@ac7151ed through unmapped/support/FreeFunction_ad9bf0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbModifierUtils: GUESS(low); declared again because the hkbModifier of the merged bshavok/hkbModifier_aef0f0.h, which the class there comes with, has no parameters for slot 05
// hkbModifierUtils::Activate, hkbModifierUtils::Deactivate, ModifierState: GUESS(low); as in bshavok/hkbModifier_aef0f0.h
// hkbModifierUtils::Update: GUESS(low); by what it calls: the slot Update of the modifier, between the steps that activate and deactivate it
// hkbBindable, hkbNode, hkbModifier: EXE_RTTI STANDIN; declared again because bshavok/hkbGenerator_bb1150.h, which has the same slots, has a plain bool for enable, and the merged headers with Havok's own boolean there do not declare Update
// hkbContext, Unk_03, Activate, Update, id, cloneState, a_context, a_timestep: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbVariableBindingSet: EXE_RTTI
// variableBindingSet, cachedBindables, areBindablesCached, userData, name, enable, indexOfActivationBinding, needsValueAtActivation: CRASHLOGGER_PDB(59818@2026.10.24)
// activateAndSyncVariableBindings: CRASHLOGGER_PDB(59818@2026.10.24); there a member of hkbGenerator without parameters; here it is called on a modifier, with the context and a flag, and answers whether there is something to copy back
// CachedBindable, bindable, a_fromMembers, a_modifier, a_state, wasEnabled, hasValuesToReturn: GUESS(low)
// g_timerModifierUpdate19e36f8, g_timerCopyToMembers19e3710, g_timerActivate19e3730, g_timerUpdate19e3748, g_timerCopyFromMembers19e3760, g_timerDeactivate19e3780: GUESS(low); timer names in the image, bound by address
// g_timerEndList_afe840: GUESS(low) STANDIN; the name that havok/Stepper_afe840.h has for it
// hkArray, hkBool, hkReferencedObject, hkTimerCommandAdd, hkTimerBeginList_ad9bf0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkBool.h"
#include "bshavok/hkReferencedObject.h"
#include "unmapped/support/FreeFunction_ad9bf0.h"

class hkbContext;
class hkbVariableBindingSet;
struct ModifierState;

// The timer names, bound by address.
extern const char g_timerModifierUpdate19e36f8[];
extern const char g_timerCopyToMembers19e3710[];
extern const char g_timerActivate19e3730[];
extern const char g_timerUpdate19e3748[];
extern const char g_timerCopyFromMembers19e3760[];
extern const char g_timerDeactivate19e3780[];
extern const char g_timerEndList_afe840[];

// Something with members that variables of the graph can drive.
class hkbBindable : public hkReferencedObject
{
public:
    // One bindable with what its binding set needs, noted ahead of time.
    struct CachedBindable
    {
        hkbBindable* bindable;                  // 00
        std::int32_t indexOfActivationBinding;  // 08
        bool         needsValueAtActivation;    // 0C
    };

    ~hkbBindable() override;  // 00
    virtual void Unk_03();    // 03

    // guess: brings the bound members and the variables of the graph in line, either way; the answer is not zero when
    // values have to go back to the variables.
    int activateAndSyncVariableBindings(const hkbContext& a_context, bool a_fromMembers);  // callee at 0xadba30

    hkbVariableBindingSet*  variableBindingSet;  // 10
    hkArray<CachedBindable> cachedBindables;     // 18
    hkBool                  areBindablesCached;  // 28
};
static_assert(sizeof(hkbBindable) == 0x30, "hkbBindable size");

// A node of a behavior graph.
class hkbNode : public hkbBindable
{
public:
    ~hkbNode() override;                                                 // 00
    virtual void Activate(const hkbContext& a_context);                  // 04
    virtual void Update(const hkbContext& a_context, float a_timestep);  // 05

    std::uint64_t userData;    // 30
    const char*   name;        // 38
    std::uint16_t id;          // 40
    std::uint8_t  cloneState;  // 42
};
static_assert(sizeof(hkbNode) == 0x48, "hkbNode size");

// A node that changes a pose; it can be switched off.
class hkbModifier : public hkbNode
{
public:
    ~hkbModifier() override;  // 00

    hkBool enable;  // 48
};
static_assert(sizeof(hkbModifier) == 0x50, "hkbModifier size");

// Steps that a graph takes with its modifiers.
class hkbModifierUtils
{
public:
    static void Activate(const hkbContext& a_context, hkbModifier* a_modifier, ModifierState* a_state);    // callee at 0xaef3c0
    static bool Deactivate(const hkbContext& a_context, hkbModifier* a_modifier, ModifierState* a_state);  // callee at 0xaef420
    static void Update(const hkbContext& a_context, hkbModifier* a_modifier, float a_timestep, ModifierState* a_state);  // compared: 0xaef170
};
