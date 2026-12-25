// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// AsyncJob_1470830, JobBase_1470830, Cancel, unk18: GUESS(low) STANDIN
// PrimaryBase130a390, bnet::impl::AsyncOperation, AsyncSlot00, AsyncSlot01: declared and labelled in the included header
#pragma once

#include <intrin.h>
#include <cstdint>

#include "Object130a390.h"

// A job with the part in front of its second base. How that part is laid out is not known.
class JobBase_1470830 : public PrimaryBase130a390
{
public:
    // Cancels the job; only the first call has an effect.
    void Cancel()
    {
        // atomic exchange: two threads may cancel at the same time
        if (_InterlockedExchange8(reinterpret_cast<volatile char*>(&flag11), 1) == 0) {
            Slot04();
        }
    }

    std::uint64_t unk18[0x21];  // 18
};
static_assert(sizeof(JobBase_1470830) == 0x120, "JobBase_1470830 size");

// A job that is an operation itself.
class AsyncJob_1470830 : public JobBase_1470830, public bnet::impl::AsyncOperation
{
public:
    void AsyncSlot00() override;  // compared: 0x1470830, for the base at 0x120
};
