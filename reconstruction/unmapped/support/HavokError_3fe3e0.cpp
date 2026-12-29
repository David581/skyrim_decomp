// Source exposure: mixed (sibling source; the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; the sources the included header names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3fe3e0 HavokError::~HavokError (scalar deleting destructor)
// CI hash: 0x3fe3e0 ??_GHavokError@@UEAAPEAXI@Z
// Adapted bodies: none in this file; the header names the one of its inline helper
#include "HavokError_3fe3e0.h"

// emission helper, not compared
HavokError::HavokError()
{
}

// Gives the copied file names back; the list and the map of the numbers go with the object.
HavokError::~HavokError()
{
    for (int i = 0; i < m_disabledReports._size; ++i) {
        hkFileLine entry = m_disabledReports._data[i];
        Free_aa3a70(hkMemoryRouter::getBlockAllocator(), const_cast<char*>(entry.m_file));
    }
}
