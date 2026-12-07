// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESKey, BGSDefaultObjectManager, TESForm: EXE_RTTI
// BGSDefaultObjectManager::BGSDefaultObjectManager: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSDefaultObjectManager::GetSingleton, objects, objectInit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESKey::Function270e20, BGSDefaultObjectManager::GetLoaded, singleton, slot, kDefaultObject193, gap08, tailD34: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

class BGSDefaultObjectManager
{
public:
    BGSDefaultObjectManager();
    virtual ~BGSDefaultObjectManager();

    static BGSDefaultObjectManager* GetSingleton()
    {
        static BGSDefaultObjectManager singleton;
        return &singleton;
    }

    // The default object in a slot, once the slot has been loaded.
    TESForm* GetLoaded(std::uint32_t slot) const { return objectInit[slot] ? objects[slot] : nullptr; }

    std::uint8_t gap08[0x18];
    // 020
    TESForm*     objects[0x174];
    // BC0
    bool         objectInit[0x174];
    std::uint8_t tailD34[0x4];
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "the loaded flags follow the objects");
static_assert(0xD38 == sizeof(BGSDefaultObjectManager), "manager size from the layout");

class TESKey
{
public:
    // The default object in slot 0xC1 (its meaning is not established).
    static TESForm* Function270e20();  // compared: 0x270e20

    static constexpr std::uint32_t kDefaultObject193 = 0xC1;
};
