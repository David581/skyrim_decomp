// Source exposure: mixed (CrashLogger PDB names; community declarations; a sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the sibling function cited below was read as its counterpart.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140420000_a_o2.cpp:781
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2dd2e0 TESObjectREFRFactory::CreateImpl
// CI hash: 0x2dd2e0 ?CreateImpl@TESObjectREFRFactory@@UEAAPEAVTESForm@@XZ
// Adapted bodies: TESObjectREFRFactory::CreateImpl, after the sibling function cited above (CC0-1.0), with a new expression in place of its separate calls
// EnterInHandleTable, a_reference, reference, handle: GUESS(low)
#include "TESObjectREFRFactory_2dd2e0.h"

// Gives a reference its place in the handle table; the handle itself is not needed here.
static inline void EnterInHandleTable(TESObjectREFR* a_reference)
{
    ObjectRefHandle handle;
    CreateRefHandle(handle, a_reference);
}

// Makes an empty reference and enters it in the handle table, so that handles can name it from the start.
TESForm* TESObjectREFRFactory::CreateImpl()
{
    TESObjectREFR* const reference = new TESObjectREFR_2dd2e0();
    EnterInHandleTable(reference);
    return reference;
}
