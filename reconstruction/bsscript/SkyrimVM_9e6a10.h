// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and lock release; names from the 2013 linker map; bsscript/SkyrimVM_9e5840.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names of CommonLibSSE-NG where the labels say so.
// Adapted bodies: none.
// BSSpinLockGuard, BSStorage, BSStorageDefs, ErrorCode, kNone, ReadValue: from bscore/BSSpinLockGuard_14b8dd0.h and bscore/BSStorage.h, labelled there
// EmptyHandle, PersistHandle, VMHandle, SkyrimScript, SaveFileHandleReaderWriter, ReadHandle: from bsscript/IObjectHandlePolicy.h, bsscript/SaveFileHandleReaderWriter_9bab70.h and bsscript/IHandleReaderWriter.h, labelled there
// SkyrimVM, SkyrimVM::handlePolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM::registeredStatsEventsLock, SkyrimVM::registeredStatsEvents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleSet::AddElement: SYMBOLS(tesv-2013-map)
// LoadStatsRegistrations, a_handles, a_storage: GUESS(low)
#pragma once

// The classes that this unit shares with its neighbours stand in one header.
#include "SkyrimVM_9e5840.h"
