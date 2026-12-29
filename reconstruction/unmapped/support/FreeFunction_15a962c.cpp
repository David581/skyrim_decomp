// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os-noeh.json
// 0x15a962c __security_init_cookie
// CI hash: 0x15a962c __security_init_cookie
// Adapted bodies: none
#include "FreeFunction_15a962c.h"

// Start-up helper: a stack check value that still has its default is replaced by one made from the time, the thread and process
// ids, the performance counter and a stack address; the complement of the value is then stored.
extern "C" void __cdecl __security_init_cookie()
{
    const std::uintptr_t kDefaultCookie = 0x00002B992DDFA232;

    if (__security_cookie == kDefaultCookie) {
        union
        {
            std::uintptr_t scalar;
            _FILETIME      parts;
        } systemTime = {};
        GetSystemTimeAsFileTime(&systemTime.parts);

        std::uintptr_t cookie = systemTime.scalar;
        cookie ^= GetCurrentThreadId();
        cookie ^= GetCurrentProcessId();

        _LARGE_INTEGER counter;
        QueryPerformanceCounter(&counter);
        cookie ^= (static_cast<std::uintptr_t>(counter.u.LowPart) << 32) ^ counter.QuadPart ^ reinterpret_cast<std::uintptr_t>(&cookie);
        cookie &= 0x0000FFFFFFFFFFFF;
        if (cookie == kDefaultCookie) {
            cookie = kDefaultCookie + 1;
        }
        __security_cookie = cookie;
    }
    __security_cookie_complement = ~__security_cookie;
}
