// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAIWorldLocationRefRadius: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BGSAIWorldLocationRefRadius::hRef: SYMBOLS(fo4-pdb); the member name, as in the merged unit BGSAIWorldLocationRefRadius_4483c0.h
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: STANDIN GUESS(low); the name the shared header skyrim_shared/refs/BSPointerHandleSmartPointer.h gives this smart pointer
// BGSAIWorldLocationRefRadius::Function448430, BGSAIWorldLocationRefRadius::Function4484b0, BGSAIWorldLocationRefRadius::unk00: GUESS(low); virtual slots 0x9 and 0xB, declared here as plain members
// TESObjectREFR::GetWorldSpace, TESObjectREFR::CanBeMoved: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESObjectREFR, TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESWorldSpace;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESWorldSpace* GetWorldSpace() const;  // compared callee: 0x2f3e00
    bool           CanBeMoved();           // compared callee: 0x2e73a0
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class BGSAIWorldLocationRefRadius
{
public:
    TESWorldSpace* Function448430() const;
    bool           Function4484b0() const;

    std::uint8_t    unk00[0x8];  // 00
    ObjectRefHandle hRef;        // 08
};
static_assert(offsetof(BGSAIWorldLocationRefRadius, hRef) == 0x8, "BGSAIWorldLocationRefRadius handle offset");
