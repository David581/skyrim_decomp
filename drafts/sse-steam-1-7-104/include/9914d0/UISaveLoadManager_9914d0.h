// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UISaveLoadManager, BGSSaveLoadManager, BSWin32SaveDataSystemUtility: EXE_RTTI
// FxDelegateArgs, GFxValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UISaveLoadManager::ApplySlotChoice, g_uiSaveLoadManager31e0140, g_saveLoadManager3223e60, BGSSaveLoadManager::Refresh6245d0, BSWin32SaveDataSystemUtility::GetActive159a8d0, BSWin32SaveDataSystemUtility::IsReady159aca0, ManagerValue9914d0, ManagerValue9914d0::Clear5759c0, ManagerRequest9914d0, ManagerRequest9914d0::Post116ec00, gap00, head00, gapD0, listValue, request, pendingEntry, slotIndex, pad61, numberValue, unk00, unk08, argsArray, slotArgument, mode, kind: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxValue
{
public:
    double GetNumber() const { return numberValue; }

    std::uint64_t unk00;
    std::uint64_t unk08;
    // 10
    double numberValue;
};
static_assert(0x18 == sizeof(GFxValue), "value stride");

class FxDelegateArgs
{
public:
    std::uint8_t gap00[0x28];
    // 28
    const GFxValue* argsArray;
};

class BGSSaveLoadManager
{
public:
    void Refresh6245d0(void* entries);

    std::uint8_t gap00[0xD0];
    // D0
    std::uint8_t gapD0[0x8];
};
extern BGSSaveLoadManager* g_saveLoadManager3223e60;

class BSWin32SaveDataSystemUtility
{
public:
    static BSWin32SaveDataSystemUtility* GetActive159a8d0();
    bool IsReady159aca0();
};

class ManagerValue9914d0
{
public:
    void Clear5759c0();

    std::uint8_t unk00[0x18];
};

class ManagerRequest9914d0
{
public:
    void Post116ec00(std::uint32_t kind, std::uint32_t mode);

    std::uint64_t unk00;
};

class UISaveLoadManager
{
public:
    // Takes the slot the menu picked from the second argument and refreshes the save list.
    void ApplySlotChoice(const FxDelegateArgs& slotArgument);

    std::uint8_t head00[0x30];
    // 30
    ManagerValue9914d0 listValue;
    // 48
    ManagerRequest9914d0 request;
    std::uint64_t unk50;
    // 58
    void* pendingEntry;
    // 60
    std::int8_t slotIndex;
    std::uint8_t pad61[0x7];
};
static_assert(offsetof(UISaveLoadManager, slotIndex) == 0x60, "slot byte");
extern UISaveLoadManager* g_uiSaveLoadManager31e0140;
