// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing; the queue's members are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x761ec0 Function761ec0
// Adapted bodies: SampleQueue_761ec0::Data and Clear, in the header, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT).
#include "FreeFunction_761ec0.h"

#include <cmath>

// Rounds a value that is not negative to the nearest whole number.
inline float Round_761ec0(float a_value)
{
    const int whole = static_cast<int>(a_value);
    return static_cast<float>(whole + (a_value - static_cast<float>(whole) >= 0.5f));
}

// Samples older than the window are dropped unread.
float Function761ec0(SampleQueue_761ec0* a_queue)
{
    float                      result = 0.0f;
    static const std::uint32_t window = static_cast<std::uint32_t>(Round_761ec0((g_newerSeconds_20a7418 - g_olderSeconds_20a73d0) * 1000.0f));

    while (a_queue->array.size != 0 && !(std::fabs(result) > 0.0001f)) {
        const Sample_761ec0* sample = a_queue->Data();
        const unsigned long  now = GetTickCount_17c8438();
        if (sample->time >= now - window) {
            result = a_queue->Data()->value;
        }
        a_queue->Erase(0, 1);
    }
    return result;
}
