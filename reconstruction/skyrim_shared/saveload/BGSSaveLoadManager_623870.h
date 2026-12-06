// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadManager, BSWin32SaveDataSystemUtility: EXE_RTTI
// BGSSaveLoadManager::AnySaveExists623870, BSWin32SaveDataSystemUtility::Function159ab20, GetSaveDataSystemUtility, GetSaveFolder, FindSaveFile, Slot00, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, g_anyNamePattern17f5d58, g_saveFileExtension1b51d18, folder, pattern, flags, first, second, utility: GUESS(low)
#pragma once

#include <cstdint>

class BSWin32SaveDataSystemUtility
{
public:
    virtual void Slot00();
    // 01
    virtual void GetSaveFolder(char* folder, std::uint32_t flags);
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    // 0C
    virtual std::int32_t FindSaveFile(const char* pattern, void* first, void* second);

    bool Function159ab20();
};

BSWin32SaveDataSystemUtility* GetSaveDataSystemUtility();

// the pattern that matches any file name
extern const char g_anyNamePattern17f5d58[];
// the extension save files carry
extern const char* g_saveFileExtension1b51d18;

class BGSSaveLoadManager
{
public:
    // True when the save folder holds at least one save file.
    static bool AnySaveExists623870();
};
