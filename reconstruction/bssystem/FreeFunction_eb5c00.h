// Source exposure: mixed (community, symbol-table and sibling declarations through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FindOwner_eb5c00, OwnsAddress_eb5c00, a_address, a_archive, table, found, last, it, end: GUESS(low)
// NiPointer_2fbd10: from gamebryo/nimain/NiPointer_2fbd10.h, labelled there
// Archive, BSArchive, gArchiveArray, NiPointer: from Archive_eb4ba0.h, labelled there; g_lastArchive33017e8: from Archive_e4970.h; RangeTableec4a40, Functionec4a40: from unmapped/support/FreeFunction_ec4a40.h
#pragma once

#include "bssystem/Archive_e4970.h"
#include "bssystem/Archive_eb4ba0.h"

// The archive whose file entries hold a_address, or null. Tries the archive of the last answer first.
Archive* FindOwner_eb5c00(const void* a_address);  // compared: 0xeb5c00
