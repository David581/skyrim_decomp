// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of exemplar 0x335440 (unmapped/support/FreeFunction_335440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Form33fdc0, Fn674f90, Function33fdc0, formType, conditionLogger, logFormat33fdc0, conditionLoggingEnabled, LogCondition33fdc0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Form33fdc0
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};

static_assert(offsetof(Form33fdc0, formType) == 0x1A, "Form33fdc0::formType offset");

bool Fn674f90(Form33fdc0* a_actor);

bool Function33fdc0(Form33fdc0* a_reference, void* a_param1, void* a_param2, double* a_result);

extern void* conditionLogger;
extern const char logFormat33fdc0[];
extern thread_local bool conditionLoggingEnabled;
extern void LogCondition33fdc0(void* a_logger, const char* a_format, ...);
