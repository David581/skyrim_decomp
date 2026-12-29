// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// BShkbUtils__SaveDataRestoreFunctor: CRASHLOGGER_PDB(59818@2026.10.24)
// SetStateOfStateMachine, getNodeClone_ace660, setStateOfStateMachine_ace690, hkbStateMachine: SYMBOLS(tesv-2013-map); getNodeClone and setStateOfStateMachine there, the address suffixes are added here
// hkbContext_c40d00, hkbCharacter_c40d00, hkbBehaviorGraph_c40d00, character, behavior, eventTriggeredTransition, nearbyCharacters, currentLOD, numTracksInLOD, name, ragdollDriver, characterControllerDriver, footIkDriver, handIkDriver, setup, behaviorGraph: CRASHLOGGER_PDB(59818@2026.10.24); the names there have no address suffix
// hkbCharacter_c40d00, hkbContext_c40d00: STANDIN GUESS(low); partial views
// unk00, unk24, unk10, a_context, a_stateMachine, a_stateId, a_owner, a_unk6, a_unk7, a_unk8: GUESS(low)
// unk0C, unk28: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
// memSizeAndFlags, referenceCount, eventQueue, sharedEventQueue: CRASHLOGGER_PDB(59818@2026.10.24); members that the function does not use
#pragma once

#include <cstddef>
#include <cstdint>

class hkbStateMachine;
struct hkbContext_c40d00;

// Only the two functions called here; the merged units of the graph have placeholders for them.
class hkbBehaviorGraph_c40d00
{
public:
    hkbStateMachine* getNodeClone_ace660(hkbStateMachine* a_stateMachine) const;  // callee at 0xace660, declared only
    void setStateOfStateMachine_ace690(hkbBehaviorGraph_c40d00* a_owner, hkbStateMachine* a_stateMachine, int a_stateId,
        const hkbContext_c40d00& a_context, bool a_unk6, bool a_unk7, bool a_unk8);  // callee at 0xace690, declared only
};

struct hkbCharacter_c40d00
{
    std::uint64_t            unk00;                      // 00; the base class
    std::uint16_t            memSizeAndFlags;            // 08
    std::uint16_t            referenceCount;             // 0A
    std::uint32_t            unk0C;                      // 0C
    std::uint8_t             nearbyCharacters[0x10];     // 10
    std::int16_t             currentLOD;                 // 20
    std::int16_t             numTracksInLOD;             // 22
    std::uint32_t            unk24;                      // 24
    char*                    name;                       // 28
    void*                    ragdollDriver;              // 30
    void*                    characterControllerDriver;  // 38
    void*                    footIkDriver;               // 40
    void*                    handIkDriver;               // 48
    void*                    setup;                      // 50
    hkbBehaviorGraph_c40d00* behaviorGraph;              // 58
};
static_assert(offsetof(hkbCharacter_c40d00, behaviorGraph) == 0x58, "hkbCharacter_c40d00::behaviorGraph offset");

// The merged hkbContext in BSLimbIKModifierUtility_5527d0.h belongs to another set of placeholder types.
struct hkbContext_c40d00
{
    hkbCharacter_c40d00*     character;                 // 00
    hkbBehaviorGraph_c40d00* behavior;                  // 08
    std::uint64_t            unk10;                     // 10
    void*                    eventQueue;                // 18
    void*                    sharedEventQueue;          // 20
    std::uint64_t            unk28;                     // 28
    bool                     eventTriggeredTransition;  // 30
};
static_assert(offsetof(hkbContext_c40d00, eventTriggeredTransition) == 0x30, "hkbContext_c40d00::eventTriggeredTransition offset");

// Puts the saved state of an animation graph back.
class BShkbUtils__SaveDataRestoreFunctor
{
public:
    // Switches the running copy of a state machine to a state.
    void SetStateOfStateMachine(hkbContext_c40d00& a_context, hkbStateMachine& a_stateMachine, int a_stateId);  // compared: 0xc40d00
};
