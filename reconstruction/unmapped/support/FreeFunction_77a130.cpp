// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x77a130 Manager77a130::Manager77a130
// Adapted bodies: none
#include "FreeFunction_77a130.h"
#include <cstring>

void* g_manager77a130;
std::int64_t g_qpcFrequency77a130;

Manager77a130::Manager77a130()
{
    std::memset(&zeroB0, 0, 0x38);
    f1C = g_float20a9bc0;
    ptr90 = &arr30;
    ptr98 = &arr60;
    ptrA0 = &arr78;
    ptrA8 = &arr48;
    QueryPerformanceFrequency(&g_qpcFrequency77a130);
}
