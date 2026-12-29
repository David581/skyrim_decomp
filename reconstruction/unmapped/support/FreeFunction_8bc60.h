// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CriticalSection_8bc60, Function8bc60, RegisterAtExit_8bc60, DestroyGlobal_8bc60, g_section_8bc60, debugInfo00, lockCount08, recursionCount0C, owningThread10, lockSemaphore18, spinCount20: GUESS(low) STANDIN
// InitializeCriticalSection: the Windows import called by the listing
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

// Minimal layout of a Windows critical section initialized at startup.
struct CriticalSection_8bc60
{
    void*          debugInfo00;       // 00
    std::int32_t   lockCount08;       // 08
    std::int32_t   recursionCount0C;  // 0C
    void*          owningThread10;    // 10
    void*          lockSemaphore18;   // 18
    std::uintptr_t spinCount20;       // 20
};
static_assert(sizeof(CriticalSection_8bc60) == 0x28, "CriticalSection_8bc60 size");

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CriticalSection_8bc60* a_section);  // import: 0x17c8260
void RegisterAtExit_8bc60(void (*a_callback)());                                                                // external: 0x15a7930
void DestroyGlobal_8bc60();                                                                                     // external: 0x178ebd0

extern CriticalSection_8bc60 g_section_8bc60;  // data: 0x32035a8

// Initializes the global critical section and registers its teardown callback.
void Function8bc60();  // compared: 0x8bc60
