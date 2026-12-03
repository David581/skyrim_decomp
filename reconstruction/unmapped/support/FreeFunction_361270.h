// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x35fc10 (unmapped/support/FreeFunction_35fc10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function361270, Helper339030, LogCondition90f1b0, tlsScriptEvalFlag, g_scriptLog, g_scriptFmt: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint8_t tlsScriptEvalFlag;

extern void* g_scriptLog;

extern const char g_scriptFmt[];

void Helper339030(void* a_arg1, void* a_arg2, void* a_arg3, double* a_result);

void LogCondition90f1b0(void* a_log, const char* a_fmt, ...);

bool Function361270(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4, void* a_arg5, void* a_arg6, double* a_result);
