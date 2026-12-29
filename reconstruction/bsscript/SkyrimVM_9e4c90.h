// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map; bsscript/SkyrimVM_9e4760.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names of CommonLibSSE-NG where the labels say so.
// Adapted bodies: none.
// GetCurrentVMTime, GetCurrentVMMenuModeTime, GetCurrentVMGameTime, SaveWaitState, SaveUpdateState, SaveEntry, SaveEntries, UpdateQueue, kContinue, entries, count: from bsscript/SkyrimVM_9e4760.h, labelled there
// BSSpinLockGuard, BSStorage, BSStorageDefs, ErrorCode, kNone, WriteValue: from bscore/BSSpinLockGuard_14b8dd0.h and bscore/BSStorage.h, labelled there
// SkyrimScript, SaveFileHandleReaderWriter: from bsscript/SaveFileHandleReaderWriter_9bab70.h, labelled there
// SkyrimVM, SkyrimVM::impl, SkyrimVM::queuedWaitEventLock, SkyrimVM::queuedWaitCalls, SkyrimVM::queuedWaitMenuModeCalls, SkyrimVM::queuedWaitGameCalls, SkyrimVM::queuedOnUpdateEventLock, SkyrimVM::queuedOnUpdateEvents, SkyrimVM::queuedOnUpdateGameEvents: CRASHLOGGER_PDB(59818@2026.10.24)
// UpdateDataEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSContainer, ForEachResult: SYMBOLS(tesv-2013-map)
// SaveScheduledEvents, a_handles, a_state, a_storage: GUESS(low)
#pragma once

// The classes that this unit shares with its neighbours stand in one header.
#include "SkyrimVM_9e4760.h"
