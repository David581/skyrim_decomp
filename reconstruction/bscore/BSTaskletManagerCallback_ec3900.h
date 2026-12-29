// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation f4_decomp).
// Code origin: the BSTaskletManagerCallback body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_c_o2.cpp:477
// BSTaskletManagerCallback, Phase, TMCB_STARTUP, TMCB_EXIT, BSTaskletManager, BSCountedSemaphore, count: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// available, signaled, handle, startupCallbacks, exitCallbacks, Run, kMaxCallbacks, a_phase: GUESS(low)
// GetSingleton, maxCount, instanceSema, numStartup, numExit: GUESS(low); not declared under this name and scope in the cited sources
#pragma once

#include <cstddef>
#include <cstdint>

struct BSCountedSemaphore
{
    void*                 handle;    // 00
    // volatile: other threads change the count while they signal the semaphore or wait on it
    volatile std::int32_t count;     // 08
    std::int32_t          maxCount;  // 0C
};

class BSTaskletManager
{
public:
    static BSTaskletManager* GetSingleton();  // callee at 0xec3870

    virtual ~BSTaskletManager();  // 00

    bool               available;     // 08
    bool               signaled;      // 09
    BSCountedSemaphore instanceSema;  // 10
};
static_assert(offsetof(BSTaskletManager, instanceSema) == 0x10, "BSTaskletManager::instanceSema offset");

// A callback the tasklet manager runs when it starts or when it ends.
class BSTaskletManagerCallback
{
public:
    enum Phase
    {
        TMCB_STARTUP = 0,
        TMCB_EXIT = 1
    };

    static constexpr std::int32_t kMaxCallbacks = 16;

    BSTaskletManagerCallback(Phase a_phase);  // compared: 0xec3900

    virtual void Run() = 0;  // 00

    static std::int32_t              numStartup;                       // global at 0x331b300
    static std::int32_t              numExit;                          // global at 0x331b304
    static BSTaskletManagerCallback* startupCallbacks[kMaxCallbacks];  // global at 0x331b310
    static BSTaskletManagerCallback* exitCallbacks[kMaxCallbacks];     // global at 0x331b390
};
