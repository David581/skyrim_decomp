// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc77740 HkpObj_c77740::BufRealloc
// CI hash: 0xc77740 ?BufRealloc@HkpObj_c77740@@UEAAPEAXPEAXHAEAH@Z
// Adapted bodies: none
#include "HkpObj_c77740.h"

// Reallocates a tracked buffer under the critical section and records a reallocation by another thread than the one noted for the buffer.
void* HkpObj_c77740::BufRealloc(void* ptr, std::int32_t oldSize, std::int32_t& reqSize)
{
    EnterCriticalSection(&criticalSection);
    void* result;
    if (ptr != nullptr) {
        const std::uint64_t idx = allocMap.Find(ptr);
        const AllocInfo_c77740 info = allocMap.slots[static_cast<std::int32_t>(idx)].info;
        result = innerAllocator->BufRealloc(ptr, oldSize, reqSize);
        if (ptr != result) {
            allocMap.RemoveAt(idx);
            allocMap.Insert(innerAllocator, result, info);
        }
        if (info.threadId != GetCurrentThreadId_c77740()) {
            crossThreadList.Record(innerAllocator, info.id, 0);
        }
    } else {
        result = BufAlloc(reqSize);
    }
    LeaveCriticalSection(&criticalSection);
    return result;
}
