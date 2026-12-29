// Source exposure: mixed (CommonLibSSE-NG declarations through the merged TESForm header; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; layout, table lengths and callees read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSSaveLoadFormInfo::SetFormType, from the unnamed counterpart in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_f_o2.cpp:247 (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x632da0 BGSSaveLoadFormInfo::SetFormType
// CI hash: 0x632da0 ?SetFormType@BGSSaveLoadFormInfo@@QEAAXI@Z
#include "BGSSaveLoadFormInfo_632da0.h"

#include "skyrim_shared/forms/TESForm_1e6ab0.h"

// Stores the compact save type of a form type and keeps the length width; logs a form type that a save cannot hold.
void BGSSaveLoadFormInfo::SetFormType(std::uint32_t a_formType)
{
    const std::uint8_t saveType = g_saveFormTypes3230030[a_formType];
    if (saveType >= g_saveFormTypeCount3230020) {
        LogLoadGameError(g_unsavedFormTypeFormat190ba50, a_formType,
            a_formType < kFormTypeCount ? formEnumString[a_formType].formString : g_emptyText1b58020);
    }
    typeAndLength &= kLengthMask;
    typeAndLength |= saveType;
}
