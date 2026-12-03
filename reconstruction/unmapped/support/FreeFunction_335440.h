// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Form335440, Fn6746d0, Function335440, formType, conditionLogger, logFormat335440, conditionLoggingEnabled, LogCondition335440: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Form335440
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(Form335440, formType) == 0x1A, "Form335440::formType offset");

bool Fn6746d0(Form335440* a_actor);
bool Function335440(Form335440* a_reference, void* a_param1, void* a_param2, double* a_result);  // compared: 0x335440

extern void* conditionLogger;
extern const char logFormat335440[];
extern thread_local bool conditionLoggingEnabled;
extern void LogCondition335440(void* a_logger, const char* a_format, ...);
