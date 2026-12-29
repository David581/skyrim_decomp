// Source exposure: mixed (the pinned image listing; run-time type information; community declarations; community declarations; declarations and names through the included Archive_eb4ba0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeb4e20 ArchiveManager_eb4e20::AddArchive
// CI hash: 0xeb4e20 ?AddArchive@ArchiveManager_eb4e20@@SAXPEAVArchive@@@Z
// Adapted bodies: none
#include "ArchiveManager_eb4e20.h"

// Puts an archive at the end of the list, which then holds a reference to it. Without a list nothing happens.
void ArchiveManager_eb4e20::AddArchive(Archive* a_archive)
{
    if (gArchiveArray) {
        InsertAt(*gArchiveArray, EndPosition(*gArchiveArray), a_archive);
    }
}
