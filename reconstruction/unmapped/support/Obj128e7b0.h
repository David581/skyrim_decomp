// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12586e0 (unmapped/support/Obj12586e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj128e7b0, Function128e7b0, Report128e7b0, s_tag128e7b0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdarg>
#include <cstdint>

extern const char s_tag128e7b0[];

void Report128e7b0(std::uint32_t a_channel, const char* a_tag, const char* a_format, va_list a_args);

class Obj128e7b0
{
public:
    static void Function128e7b0(std::uint32_t a_channel, const char* a_format, ...);
};
