// Source exposure: mixed (the executable's run-time type information; community headers; the public Fallout 4 sibling, named by the origin check only; the pinned image listing; CrashLogger PDB names and sibling-build symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the body is the one of 0x247040 (reconstruction/bssystem/EntryDBBase_247040.cpp) with another data type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x42f210 BSResource::EntryDBBase<BSFaceGenDB::TRI>::ReleaseEntry
// CI hash: 0x42f210 ?ReleaseEntry@?$EntryDBBase@U?$EntryDBTraits@UDBTraits@TRI@BSFaceGenDB@@V?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@@BSResource@@@BSResource@@QEAAXPEAV?$Entry@V?$BSTSmartPointer@VTriData@TRI@BSFaceGenDB@@UBSTSmartPointerIntrusiveRefCount@@@@UCArgs@?$EntryDBTraits@UDBTraits@TRI@BSFaceGenDB@@V?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@@BSResource@@@2@I@Z
// Adapted bodies: ReleaseEntry repeats the body for 0x247040 (reconstruction/bssystem/EntryDBBase_247040.cpp) over another database.
// result, TriBase: GUESS(low)
#include "EntryDBBase_42f210.h"

using TriBase = BSResource::EntryDBBase<BSResource::EntryDBTraits<BSFaceGenDB::TRI::DBTraits, BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>>>;

// Releases an entry when it can take the table as its only holder. If the data may be released and the entry has failed,
// the entry is marked as being released and looked for in the table. Found there, it is taken out; not found, the entry must
// be marked once more. An entry that was taken out, or is marked again, gives up its data and is deleted. In every
// other case the entry goes to the release queue picked by a_queue plus one.
template <>
void TriBase::ReleaseEntry(EntryType* a_entry, std::uint32_t a_queue)
{
    // the lock word is shared between threads; only a table without readers is taken
    if (_InterlockedCompareExchange(&cache.ctrl, cache.kWriter, 0) == 0) {
        int result = cache.kKeep;
        if (Function427c80(a_entry, reinterpret_cast<B427c80**>(&a_entry->data)) && a_entry->BeginRelease()) {
            result = cache.Remove(a_entry, reinterpret_cast<EntryType*>(&g_tombstone20b06a4));
            _mm_mfence();  // full fence: writes to the table stay inside the lock
        }
        cache.ctrl = 0;
        if (result == cache.kRemoved ||
            (result == cache.kNotCached && IsReleasable(a_entry->data.ptr) && a_entry->BeginRelease())) {
            a_entry->data.Reset();
            delete a_entry;
            return;
        }
    }
    Function42ee60(&releaseQueues, a_entry, a_queue + 1);
}
