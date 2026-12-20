// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// BSResource::CacheDrive::Impl::Resume: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionedb1d0, CacheDriveImpl, unk00, threadId, unk44, exitEvent, blockMutex, flags, bBlocked: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" {
__declspec(dllimport) std::uint32_t __stdcall GetCurrentThreadId();
__declspec(dllimport) int __stdcall SetEvent(void* a_event);
__declspec(dllimport) int __stdcall ReleaseMutex(void* a_mutex);
}

struct CacheDriveImpl
{
    std::uint8_t unk00[0x40];
    std::uint32_t threadId;
    std::uint8_t unk44[0x3C];
    void* exitEvent;
    void* blockMutex;
    std::uint32_t flags;
    bool bBlocked;
};
static_assert(offsetof(CacheDriveImpl, threadId) == 0x40, "threadId offset");
static_assert(offsetof(CacheDriveImpl, exitEvent) == 0x80, "exitEvent offset");
static_assert(offsetof(CacheDriveImpl, blockMutex) == 0x88, "blockMutex offset");
static_assert(offsetof(CacheDriveImpl, flags) == 0x90, "flags offset");
static_assert(offsetof(CacheDriveImpl, bBlocked) == 0x94, "bBlocked offset");

void Functionedb1d0(CacheDriveImpl* a_impl);
