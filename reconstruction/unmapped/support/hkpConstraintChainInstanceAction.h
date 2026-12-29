// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; sibling-build symbol names through hkArrayUtil.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintChainInstanceAction, hkpConstraintChainInstance, hkpEntity: EXE_RTTI
// hkpConstraintChainInstanceAction::Func4_140A9A080: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk30, unk70, a_entities: GUESS(low); declared non-virtual here, because the other slots are not declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"

class hkpEntity;

class hkpConstraintChainInstance
{
public:
    std::uint8_t        unk00[0x70];  // 00
    hkArray<hkpEntity*> unk70;        // 70; the bodies of the chain
};
static_assert(offsetof(hkpConstraintChainInstance, unk70) == 0x70, "hkpConstraintChainInstance::unk70 offset");

class hkpConstraintChainInstanceAction
{
public:
    void Func4_140A9A080(hkArray<hkpEntity*>& a_entities) const;  // slot 04; compared: 0xb78670

    std::uint8_t                unk00[0x30];  // 00
    hkpConstraintChainInstance* unk30;        // 30
};
static_assert(offsetof(hkpConstraintChainInstanceAction, unk30) == 0x30, "hkpConstraintChainInstanceAction::unk30 offset");
