// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map; bsscript/SkyrimVM_9e82e0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names of CommonLibSSE-NG where the labels say so.
// Adapted bodies: none.
// InventoryEventFilterSaveFunctor, InventoryEventFilter::Save, kStop, kContinue, items, lists, success, storage, handles: from bsscript/SkyrimVM_9e82e0.h, labelled there
// BSStorage, BSStorageDefs, ErrorCode, kNone, WriteValue: from bscore/BSStorage.h, labelled there
// VMHandle, WriteHandle: from bsscript/IObjectHandlePolicy.h and bsscript/IHandleReaderWriter.h, labelled there
// SkyrimVM, InventoryEventFilter: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WriteFormIDToSaveFunctor, QSuccess, ForEach, QSize, BSContainer, ForEachResult: SYMBOLS(tesv-2013-map)
// a_filter, a_handle, a_storage: GUESS(low)
#pragma once

// The classes that this unit shares with its neighbours stand in one header.
#include "SkyrimVM_9e82e0.h"
