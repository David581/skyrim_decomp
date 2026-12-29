// Source exposure: mixed (the executable's run-time type information; community headers; the public Fallout 4 sibling, named by the origin check only; the pinned image listing; CrashLogger PDB names and sibling-build symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the body is the one of 0x247040 (reconstruction/bssystem/EntryDBBase_247040.cpp) with another data type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:42 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// EntryDBBase: EXE_RTTI STANDIN; declared in EntryDB_246390.h
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a specialization, because the one in EntryDB_246390.h has no destructor
// Reset, held, ptr: GUESS(low)
// IsReleasable: GUESS(low); the test of the merged Function427c80, written out
// a_entry, a_queue, a_data, part: GUESS(low)
// BSFaceGenDB, TRI, TriData, Call_42f0b0, Function42ee60, g_tombstone20b06a4, B427c80, C427c80, Function427c80, BSTSmartPointerIntrusiveRefCount: from the included headers, labelled there
#pragma once

#include "../unmapped/support/FreeFunction_427c80.h"
#include "../unmapped/support/FreeFunction_4294b0.h"
#include "EntryDB_246390.h"

// Holds one reference to a set of morphs.
template <>
class BSTSmartPointer<BSFaceGenDB::TRI::TriData, BSTSmartPointerIntrusiveRefCount>
{
public:
    // Gives the reference back.
    ~BSTSmartPointer() { Call_42f0b0(ptr); }

    // Gives the reference back early and leaves the pointer empty.
    void Reset()
    {
        BSFaceGenDB::TRI::TriData* const held = ptr;
        if (held) {
            ptr = nullptr;
            Call_42f0b0(held);
        }
    }

    BSFaceGenDB::TRI::TriData* ptr;  // 00
};

// Tells whether nobody else holds the object at 0x58 of the data.
inline bool IsReleasable(const BSFaceGenDB::TRI::TriData* a_data)
{
    const C427c80* const part = a_data ? a_data->unk58 : nullptr;
    return part ? part->value == 1 : true;
}
