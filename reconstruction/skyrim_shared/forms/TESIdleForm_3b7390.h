// Source exposure: mixed (the public FNV sibling decompilation; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the sibling treats a missing parent and a missing list differently.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesidleform.cpp:187
// TESIdleForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESIdleManager: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view
// TESIdleForm::InitParents, TESIdleForm::FixNextIdles: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESIdleManager::AddRootIdleArray: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); TESIdleManager_AddRootIdleArray there
// TESIdleForm::GetInitialized, TESIdleManager::InitLoadedIdles, TESIdleManager::loadedIdleArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); LoadedIdleArray there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_a_f4.cpp:308 (GetInitialized, InitLoadedIdles and the array)
// TESIdleForm::CreateChildArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged TESIdleForm_3b7e00.h
// TESIdleManager::GetLooseIdleArray: CRASHLOGGER_PDB(59818@2026.10.24)
// TESIdleForm::parentIdle, TESIdleForm::previousIdle, TESIdleForm::childIdles: CRASHLOGGER_PDB(59818@2026.10.24)
// IDLE_DATA, loopMin, loopMax, flags, replayDelay, kParent, conditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kInitializedBit, unk00, kDeletedBit, kIdleMemoryContext, g_idleManager21a05f0, a_array, a_idle, IndexBehind, a_form, unk03: GUESS(low)
// NiFormArray, TESForm, AutoMemContext: from gamebryo/nimain/NiFormArray.h, TESForm_262b20.h and bscore/AutoMemContext.h, labelled there; BSTArray: from bscore/BSTArray_ce0980.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0980.h"
#include "gamebryo/nimain/NiFormArray.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

// The allocation context of the idle lists.
constexpr std::uint32_t kIdleMemoryContext = 0x65;

struct IDLE_DATA
{
    enum : std::uint8_t
    {
        kParent = 1 << 0
    };

    std::int8_t   loopMin;      // 0
    std::int8_t   loopMax;      // 1
    std::uint8_t  flags;        // 2
    std::uint8_t  unk03;        // 3
    std::uint16_t replayDelay;  // 4
};
static_assert(sizeof(IDLE_DATA) == 0x6, "IDLE_DATA size");

class TESIdleForm : public TESForm
{
public:
    // The bit of the form flags that marks a form whose references are resolved.
    static constexpr std::uint32_t kInitializedBit = 3;
    // The bit of the form flags that marks a deleted form.
    static constexpr std::uint32_t kDeletedBit = 5;

    bool InitParents();  // compared: 0x3b7390

    NiFormArray* CreateChildArray();                // callee at 0x3b8240
    void         FixNextIdles(NiFormArray* a_array);  // callee at 0x3b74c0

    bool GetInitialized() const { return (formFlags >> kInitializedBit) & 1; }
    bool IsDeleted() const { return (formFlags >> kDeletedBit) & 1; }

    void*        conditions;    // 20
    IDLE_DATA    data;          // 28
    NiFormArray* childIdles;    // 30
    TESIdleForm* parentIdle;    // 38
    TESIdleForm* previousIdle;  // 40
};
static_assert(offsetof(TESIdleForm, data) == 0x28, "TESIdleForm::data offset");
static_assert(offsetof(TESIdleForm, parentIdle) == 0x38, "TESIdleForm::parentIdle offset");

class TESIdleManager
{
public:
    NiFormArray* GetLooseIdleArray(const TESIdleForm* a_idle);  // callee at 0x3b8f60
    void         AddRootIdleArray(TESIdleForm* a_idle);         // callee at 0x3b8d40
    void         InitLoadedIdles();                             // compared: 0x3b8620

    std::uint8_t           unk00[0x38];      // 00
    BSTArray<TESIdleForm*> loadedIdleArray;  // 38; idles that wait for InitLoadedIdles
};
static_assert(offsetof(TESIdleManager, loadedIdleArray) == 0x38, "TESIdleManager::loadedIdleArray offset");

extern TESIdleManager* g_idleManager21a05f0;  // data at 0x21a05f0
