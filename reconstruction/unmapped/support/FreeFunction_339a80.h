// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of exemplar 0x335440 (unmapped/support/FreeFunction_335440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Form339a80, Fn6c9f60, Function339a80, formType, conditionLogger, logFormat339a80, conditionLoggingEnabled, LogCondition339a80: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Form339a80
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};

static_assert(offsetof(Form339a80, formType) == 0x1A, "Form339a80::formType offset");

bool Fn6c9f60(Form339a80* a_actor);

bool Function339a80(Form339a80* a_reference, void* a_param1, void* a_param2, double* a_result);

extern void* conditionLogger;
extern const char logFormat339a80[];
extern thread_local bool conditionLoggingEnabled;
extern void LogCondition339a80(void* a_logger, const char* a_format, ...);
