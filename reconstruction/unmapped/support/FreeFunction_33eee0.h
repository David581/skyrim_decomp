// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of exemplar 0x335440 (unmapped/support/FreeFunction_335440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Form33eee0, Fn691aa0, Function33eee0, formType, conditionLogger, logFormat33eee0, conditionLoggingEnabled, LogCondition33eee0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Form33eee0
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};

static_assert(offsetof(Form33eee0, formType) == 0x1A, "Form33eee0::formType offset");

bool Fn691aa0(Form33eee0* a_actor);

bool Function33eee0(Form33eee0* a_reference, void* a_param1, void* a_param2, double* a_result);

extern void* conditionLogger;
extern const char logFormat33eee0[];
extern thread_local bool conditionLoggingEnabled;
extern void LogCondition33eee0(void* a_logger, const char* a_format, ...);
