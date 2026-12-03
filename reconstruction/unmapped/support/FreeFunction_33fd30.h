// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of exemplar 0x335440 (unmapped/support/FreeFunction_335440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Form33fd30, Fn675040, Function33fd30, formType, conditionLogger, logFormat33fd30, conditionLoggingEnabled, LogCondition33fd30: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Form33fd30
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};

static_assert(offsetof(Form33fd30, formType) == 0x1A, "Form33fd30::formType offset");

bool Fn675040(Form33fd30* a_actor);

bool Function33fd30(Form33fd30* a_reference, void* a_param1, void* a_param2, double* a_result);

extern void* conditionLogger;
extern const char logFormat33fd30[];
extern thread_local bool conditionLoggingEnabled;
extern void LogCondition33fd30(void* a_logger, const char* a_format, ...);
