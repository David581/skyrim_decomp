// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xcede70 INIPrefSettingCollection::ReadAllSettings
// Adapted bodies: none in this file; AutoMemContext comes from the shared header it includes.
#include "INIPrefSettingCollection_cede70.h"
#include "../bscore/AutoMemContext.h"

void INIPrefSettingCollection::ReadAllSettings()
{
    {
        AutoMemContext context(kSettingsMemoryContext);
        INISettingCollection::ReadAllSettings();
    }
    FinishRead();
}
