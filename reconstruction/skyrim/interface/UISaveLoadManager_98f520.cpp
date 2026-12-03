// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x98f520 UISaveLoadManager::Function98f520
// CI hash: 0x98f520 ?Function98f520@UISaveLoadManager@@SAIXZ
// Adapted bodies: none
#include "UISaveLoadManager_98f520.h"

// Calls the save-data utility's Function159ab20 and returns 1 when it returns false, 0 when it returns true.
// The return type is std::uint32_t: the bytes build this result in a full 32-bit register.
std::uint32_t UISaveLoadManager::Function98f520()
{
    return !GetSaveDataSystemUtility()->Function159ab20();
}
