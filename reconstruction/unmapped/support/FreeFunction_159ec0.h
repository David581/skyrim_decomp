// Source exposure: mixed (the pinned image listing; community declarations through the included bscore headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSExtraData_159ec0, ExtraDataList_159ec0, their members and globals, Function159ec0, RemoveCopyable, First, IsCopyable, CopyRecord: GUESS(low) STANDIN
// BSReadWriteLock, BSReadLockGuard, BSWriteLockGuard, AutoMemContext: from the bscore headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"

// One record of the singly linked extra data chain.
class BSExtraData_159ec0
{
public:
    virtual ~BSExtraData_159ec0();  // 00

    BSExtraData_159ec0* next;  // 08
};
static_assert(offsetof(BSExtraData_159ec0, next) == 0x08, "BSExtraData_159ec0::next offset");

class ExtraDataList_159ec0;

// The memory context for extra data.
constexpr std::uint32_t kExtraDataContext_159ec0 = 0x61;

extern std::uint32_t g_listRevision_159ec0;
extern __declspec(thread) std::uint32_t g_threadRevision_tls_0x10_159ec0;
extern __declspec(thread) const ExtraDataList_159ec0* g_cachedList_tls_0x18_159ec0;
extern __declspec(thread) void* g_cachedRecords_tls_0x20_159ec0[0xB6];

class ExtraDataList_159ec0
{
public:
    virtual ~ExtraDataList_159ec0();  // 00

    static bool IsCopyable(ExtraDataList_159ec0* a_list, const BSExtraData_159ec0* a_record);  // callee at 0x157480
    void CopyRecord(const BSExtraData_159ec0* a_record);                                       // callee at 0x157900

    // Reads the head of the chain under the read lock.
    BSExtraData_159ec0* First() const
    {
        BSReadLockGuard listGuard(lock);
        return data;
    }

    // Deletes every record of a copyable kind.
    void RemoveCopyable()
    {
        BSWriteLockGuard guard(lock);
        AutoMemContext context(kExtraDataContext_159ec0);
        BSExtraData_159ec0* following = First();
        BSExtraData_159ec0* previous = nullptr;
        ++g_listRevision_159ec0;
        ++g_threadRevision_tls_0x10_159ec0;
        if (this == g_cachedList_tls_0x18_159ec0) {
            std::memset(g_cachedRecords_tls_0x20_159ec0, 0, sizeof(g_cachedRecords_tls_0x20_159ec0));
            g_cachedList_tls_0x18_159ec0 = nullptr;
        }
        while (following) {
            BSExtraData_159ec0* record = following;
            following = record->next;
            if (IsCopyable(this, record)) {
                if (record == First()) {
                    data = following;
                }
                if (previous) {
                    previous->next = following;
                }
                delete record;
            } else {
                previous = record;
            }
        }
    }

    BSExtraData_159ec0*     data;      // 08
    void*                   presence;  // 10
    mutable BSReadWriteLock lock;      // 18
};
static_assert(offsetof(ExtraDataList_159ec0, data) == 0x08, "ExtraDataList_159ec0::data offset");
static_assert(offsetof(ExtraDataList_159ec0, lock) == 0x18, "ExtraDataList_159ec0::lock offset");

void Function159ec0(ExtraDataList_159ec0* a_list, const ExtraDataList_159ec0* a_source);  // compared: 0x159ec0
