// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included header, the other sources named there).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9e6fe0 SkyrimVM::LoadWait
// CI hash: 0x9e6fe0 ?LoadWait@SkyrimVM@@QEAA_NAEAVBSStorage@@IIAEAVWaitQueue@@@Z
// offset, read, message, wait: GUESS(low)
#include "SkyrimVM_9e6fe0.h"

#include <cmath>

// Loads one saved wait call (time offset and stack id), clamps an offset beyond the limit or before the current
// time with a warning, and queues the call relative to a_now.
bool SkyrimVM::LoadWait(BSStorage& a_storage, std::uint32_t a_now, std::uint32_t a_limit, WaitQueue& a_queue)
{
    std::int32_t offset = 0;
    std::uint32_t stackID = 0;
    const bool read = a_storage.ReadValue(offset) == BSStorageDefs::ErrorCode::kNone &&
        a_storage.ReadValue(stackID) == BSStorageDefs::ErrorCode::kNone;
    if (read) {
        if (a_limit && static_cast<std::uint32_t>(std::abs(offset)) > a_limit) {
            char message[1024];
            FormatDiagnostic(message, sizeof(message), g_waitLimitWarning, stackID, offset, a_now);
            impl->Post(message, 1);
            offset = 1000;
        } else if (offset < 0 && static_cast<std::uint32_t>(-offset) > a_now) {
            char message[1024];
            FormatDiagnostic(message, sizeof(message), g_waitUnderflowWarning, stackID, offset, a_now);
            impl->Post(message, 1);
            offset = 1000;
        }

        const WaitCall wait(a_now + offset, stackID, impl);
        a_queue.Push(wait);
    }
    return read;
}
