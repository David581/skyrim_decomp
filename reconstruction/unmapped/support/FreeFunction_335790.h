// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of exemplar 0x335440 (unmapped/support/FreeFunction_335440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Form335790, Fn6754b0, Function335790, formType, conditionLogger, logFormat335790, conditionLoggingEnabled, LogCondition335790: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Form335790
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};

static_assert(offsetof(Form335790, formType) == 0x1A, "Form335790::formType offset");

bool Fn6754b0(Form335790* a_actor);

bool Function335790(Form335790* a_reference, void* a_param1, void* a_param2, double* a_result);

extern void* conditionLogger;
extern const char logFormat335790[];
extern thread_local bool conditionLoggingEnabled;
extern void LogCondition335790(void* a_logger, const char* a_format, ...);
