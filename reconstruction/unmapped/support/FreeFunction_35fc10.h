// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function35fc10, Helper338700, LogCondition90f1b0, tlsScriptEvalFlag, g_scriptLog, g_scriptFmt: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint8_t tlsScriptEvalFlag;
extern void* g_scriptLog;
extern const char g_scriptFmt[];

void Helper338700(void* a_arg1, void* a_arg2, void* a_arg3, double* a_result);
void LogCondition90f1b0(void* a_log, const char* a_fmt, ...);
bool Function35fc10(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4, void* a_arg5, void* a_arg6, double* a_result);  // compared: 0x35fc10
