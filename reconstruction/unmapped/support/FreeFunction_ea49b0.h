// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing Stamped as a twin of matched 0xea4a00 (unmapped/support/FreeFunction_ea4a00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// CriticalSection_ea49b0, g_initialized_ea49b0, g_lock_ea49b0, Functionea49b0, EnterCriticalSection, unk00: GUESS(low)
#pragma once
#include <cstdint>

struct CriticalSection_ea49b0
{
    std::uint8_t unk00[0x28];  // 0x00
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_ea49b0* lpCriticalSection);

extern bool g_initialized_ea49b0;

extern CriticalSection_ea49b0 g_lock_ea49b0;

std::uint32_t Functionea49b0();
