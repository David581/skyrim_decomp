// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6149f0 BGSSaveLoadFileEntry::PopulateFileEntryData
// Adapted bodies: none
#include "BGSSaveLoadFileEntry_6149f0.h"

void BGSSaveLoadFileEntry::PopulateFileEntryData()
{
    if (populateState == 0) {
        std::unique_ptr<SaveFileReader6149f0> reader = g_saveLoadManager3223e60->OpenSaveFile622390(fileName.chars, 0, 0);
        if (!reader) {
            unreadable = true;
            return;
        }
        reader->ReadEntry61ee40(this);
        if (BSWin32SaveDataSystemUtility::IsUserSave159ac20(fileName.chars)) {
            shownName.Copy(fileName);
        }
        populateState = 2;
    }
}
