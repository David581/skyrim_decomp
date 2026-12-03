// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5f14b0 MenuTopicManager::Revert
// Adapted bodies: none
#include "MenuTopicManager_5f14b0.h"

void MenuTopicManager::Revert()
{
    unk6C = g_menuTopicInvalidHandle;
    unk68 = g_menuTopicInvalidHandle;
    unk78 = nullptr;
    unk70 = nullptr;
}
