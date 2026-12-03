// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of exemplar 0x335440 (unmapped/support/FreeFunction_335440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Form33f820, Fn6a6980, Function33f820, formType, conditionLogger, logFormat33f820, conditionLoggingEnabled, LogCondition33f820: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Form33f820
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};

static_assert(offsetof(Form33f820, formType) == 0x1A, "Form33f820::formType offset");

bool Fn6a6980(Form33f820* a_actor);

bool Function33f820(Form33f820* a_reference, void* a_param1, void* a_param2, double* a_result);

extern void* conditionLogger;
extern const char logFormat33f820[];
extern thread_local bool conditionLoggingEnabled;
extern void LogCondition33f820(void* a_logger, const char* a_format, ...);
