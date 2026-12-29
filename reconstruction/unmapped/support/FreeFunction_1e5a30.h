// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; a sibling source that resembles two bodies and was not opened).
// Code origin: original reconstruction from the pinned image listing; statement structure as in the merged look-alike 0x1e59a0 (unmapped/support/FreeFunction_1e59a0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LookupByEditorID: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, BSReadLockGuard, BSReadWriteLock::UnlockForRead, a_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EditorIDKey, GetEmptyString_17eed0, a_editorID, a_key, a_form, a_text, text, lock: GUESS(low)
// EditorIDTable, EditorIDTable::Find_1e7bf0, g_formsByEditorID21a3c60, g_editorIDLock21a3ca0: GUESS(low); the table maps an editor ID to its form
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_2_f4.cpp:434 resembles BSReadLockGuard::BSReadLockGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_4_o2.cpp:412 resembles BSReadLockGuard::~BSReadLockGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "bscore/BSFixedString.h"

class TESForm;

// The reader side only; the merged declarations of the lock do not have both calls.
class BSReadWriteLock
{
public:
    void LockForRead();    // callee at 0xce3250, declared only
    void UnlockForRead();  // callee at 0xce3510, declared only
};

// Holds a lock for reading as long as it lives.
class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) : lock(&a_lock) { lock->LockForRead(); }
    ~BSReadLockGuard() { lock->UnlockForRead(); }

private:
    BSReadWriteLock* lock;  // 00
};

const BSFixedString& GetEmptyString_17eed0();  // declared only

// The editor ID as the table wants it: a shared string, empty instead of null. The table's own lookup makes the same conversion.
struct EditorIDKey
{
    explicit EditorIDKey(const char* a_text) : text(a_text)
    {
        if (!a_text) {
            text.Copy(GetEmptyString_17eed0());
        }
    }

    BSFixedString text;  // 00
};

class EditorIDTable
{
public:
    // Writes the form stored under the key and returns whether there is one.
    bool Find_1e7bf0(const char* a_key, TESForm** a_form);  // declared only
};

extern EditorIDTable*  g_formsByEditorID21a3c60;
extern BSReadWriteLock g_editorIDLock21a3ca0;

TESForm* LookupByEditorID(const char* a_editorID);  // compared: 0x1e5a30
