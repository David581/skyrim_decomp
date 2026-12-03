// Near miss: 28.2% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6ff0e0 AIProcess::Function6ff0e0
// Adapted bodies: none
#include "include/6ff0e0/AIProcess_6ff0e0.h"

std::int32_t AIProcess::Function6ff0e0()
{
    if (high) {
        for (std::int64_t type = kProcedure; type > kDefault; --type) {
            if (high->headTracked[type]) {
                return static_cast<std::int32_t>(type);
            }
        }
    }
    return kDefault;
}
