// Source exposure: mixed (names and bodies from the Fallout 4 sibling (f4_decomp); Fallout 4 PDB names, the CrashLogger PDB and other names in merged units of this repository; run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body; layouts, offsets and calls come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included bsscript/Actor_6b6a90.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_5_f4.cpp:709 BGSProcedureHover::ProcessLow (CC0-1.0)
// Adapted bodies: GetFloatParam from skyrim/ai/BGSProcedureHover_4751f0.h in this project.
// Hover474d60, HoverState474d60, Process, pathingCounter, Function6cba30, a_actor: GUESS(low) STANDIN
// Unk447920: from unmapped/leaves/Unk447920_447920.h, labelled there
// pTargetLocation, spPathRequest, BGSProcessContext, kProcedureHoverParamTypes, GetFloatParam, BGSProcedureBase, GetParamAs, BGSPackageDataFloat, FLY_STATE, PathingRequest, InitiateGetUpPackage, BSTSmartPointer, a_context, a_index, parameter: from skyrim/ai/BGSProcedureHover_4751f0.h and its includes, labelled there
#pragma once

#include "skyrim/ai/BGSProcedureHover_4751f0.h"
#include "unmapped/leaves/Unk447920_447920.h"

extern Unk447920* pathingCounter;  // global at 0x31e7768
bool Function6cba30(Actor* a_actor);  // callee at 0x6cba30

// A version of the hover state with a counted pointer to the pending request.
class HoverState474d60 : public BGSTypedItem<HoverState474d60, IProcedureTreeExecState>
{
public:
    const IAIWorldLocation* pTargetLocation;
    BSTSmartPointer<PathingRequest> spPathRequest;
};
static_assert(offsetof(HoverState474d60, spPathRequest) == 0x10, "Path request offset");

class Hover474d60 : public BGSProcedureTyped<BGSProcedureBase, kProcedureHoverParamTypes>
{
public:
    void Process(BGSProcessContext& a_context) const;

private:
    // Reads a number; a missing one counts as zero.
    float GetFloatParam(const BGSProcessContext& a_context, std::uint32_t a_index) const
    {
        const BGSPackageDataFloat* const parameter = GetParamAs<BGSPackageDataFloat>(Parameters, a_index, a_context.rParams.GetDataList());
        return parameter ? parameter->GetValue() : 0.0f;
    }
};
