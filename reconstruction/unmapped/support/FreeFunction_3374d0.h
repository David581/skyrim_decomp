// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of exemplar 0x335440 (unmapped/support/FreeFunction_335440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Form3374d0, Fn6756b0, Function3374d0, formType, conditionLogger, logFormat3374d0, conditionLoggingEnabled, LogCondition3374d0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Form3374d0
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};

static_assert(offsetof(Form3374d0, formType) == 0x1A, "Form3374d0::formType offset");

bool Fn6756b0(Form3374d0* a_actor);

bool Function3374d0(Form3374d0* a_reference, void* a_param1, void* a_param2, double* a_result);

extern void* conditionLogger;
extern const char logFormat3374d0[];
extern thread_local bool conditionLoggingEnabled;
extern void LogCondition3374d0(void* a_logger, const char* a_format, ...);
