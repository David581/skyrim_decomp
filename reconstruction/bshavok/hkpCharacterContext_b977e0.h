// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCharacterContext_b977e0: EXE_RTTI STANDIN; hkpCharacterContext there, the address suffix is added here
// characterType, stateManager, currentState, previousState, filterEnable, maxLinearAcceleration, maxLinearVelocity, gain: CRASHLOGGER_PDB(59818@2026.10.24); without the prefixes and offsets some of the names have there
// hkpCharacterStateManager: CRASHLOGGER_PDB(59818@2026.10.24); partial, only the call that is made
// AddReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of hkReferencedObject there
// a_stateManager, a_initialState: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"
#include "bshavok/hkReferencedObjectInlineView.h"

// The states a character can be in; counted by its users.
class hkpCharacterStateManager
{
public:
    void AddReference();  // callee at 0xaa26b0, declared only
};

// The merged hkpCharacterContext leaves most members unnamed and has no constructor.
class hkpCharacterContext_b977e0 : public hkReferencedObjectInlineView
{
public:
    hkpCharacterContext_b977e0(hkpCharacterStateManager* a_stateManager, std::int32_t a_initialState);  // compared: 0xb977e0
    ~hkpCharacterContext_b977e0() override;

    std::int32_t              characterType;          // 10
    hkpCharacterStateManager* stateManager;           // 18
    std::int32_t              currentState;           // 20
    std::int32_t              previousState;          // 24
    hkBool                    filterEnable;           // 28
    float                     maxLinearAcceleration;  // 2C
    float                     maxLinearVelocity;      // 30
    float                     gain;                   // 34
};
static_assert(offsetof(hkpCharacterContext_b977e0, stateManager) == 0x18, "state manager offset");
static_assert(sizeof(hkpCharacterContext_b977e0) == 0x38, "the size of the merged class");
