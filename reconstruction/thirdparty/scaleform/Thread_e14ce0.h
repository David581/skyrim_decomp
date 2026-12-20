// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Thread::Suspend: CRASHLOGGER_PDB(59818@2026.10.24)
// Thread: STANDIN GUESS(low)
// unk00, flags30, counter34, unk38, handle48: GUESS(low)
// g_nativeWait: GUESS(low)
// Adapted bodies: none
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

// Import slot for the native wait call; takes the handle and returns a status (name unknown).
extern std::int32_t (*g_nativeWait)(void* a_handle);

class Thread {
public:
    bool Suspend();  // compared: 0xe14ce0

private:
    std::uint8_t unk00[0x30];
    // volatile: Scaleform atomic field shared across loading/worker threads.
    volatile std::uint32_t flags30;
    volatile std::int32_t counter34;
    std::uint8_t unk38[0x10];
    void* handle48;
};
