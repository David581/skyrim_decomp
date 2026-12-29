// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and lock release; bsscript/SkyrimVM_9e5840.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the MIT line is for declarations of CommonLibSSE-NG in the included headers.
// Adapted bodies: none.
// LoadPersistentScriptNames, RestorePersistentScript, persistentNamesLock: from bsscript/SkyrimVM_9e5840.h, labelled there
// BSSpinLockGuard, BSStorage, BSStorageDefs, ErrorCode, kNone, kFailed, Read, ReadValue: from bscore/BSSpinLockGuard_14b8dd0.h and bscore/BSStorage.h, labelled there
// SkyrimVM: CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptName, RetainedScriptName, Release, EmptyScriptName, ScratchText, entry, data, a_storage, a_resolvedAll, a_name, a_text, a_other, a_size, a_alignment: GUESS(low)
#pragma once

#include <cstdint>

#include "SkyrimVM_9e5840.h"

class ScriptName
{
public:
    ScriptName() : entry(nullptr) {}
    ScriptName(const ScriptName& a_other);
    explicit ScriptName(const char* a_text);
    ~ScriptName();

    ScriptName& operator=(const ScriptName& a_other);
    ScriptName& operator=(ScriptName&& a_other);

private:
    const void* entry;  // 00
};

class RetainedScriptName
{
public:
    explicit RetainedScriptName(const ScriptName& a_name);
    // Gives the name back.
    ~RetainedScriptName() { Release(); }

    // noexcept: the destructor calls it, and a destructor does not throw.
    void Release() noexcept;

    RetainedScriptName& operator=(const RetainedScriptName& a_other);

private:
    const void* entry;
};

const ScriptName& EmptyScriptName();

struct ScratchText
{
    explicit ScratchText(std::uint32_t a_size, std::uint32_t a_alignment);
    ~ScratchText();

    char* data;  // 00
};
