// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x1385cf0 (unmapped/support/FreeFunction_1385cf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// ThreadHolder1385d70, Function1385d70: GUESS(low) STANDIN
#pragma once
#include <cstdint>

extern "C" {
__declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* a_handle, unsigned long a_milliseconds);
__declspec(dllimport) int __stdcall CloseHandle(void* a_handle);
}

struct ThreadHolder1385d70
{
    std::uint64_t unk00;  // 0x00
    void* handle;         // 0x08
};

void Function1385d70(ThreadHolder1385d70* a_holder);
