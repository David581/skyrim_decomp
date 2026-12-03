// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// UISaveLoadManager, UISaveLoadManager::Function98f520: GUESS(low)
// BSWin32SaveDataSystemUtility, BSWin32SaveDataSystemUtility::Function159ab20: GUESS(low)
// GetSaveDataSystemUtility: GUESS(low)
#pragma once

#include <cstdint>

class BSWin32SaveDataSystemUtility
{
public:
    bool Function159ab20();
};

BSWin32SaveDataSystemUtility* GetSaveDataSystemUtility();

class UISaveLoadManager
{
public:
    static std::uint32_t Function98f520();
};
