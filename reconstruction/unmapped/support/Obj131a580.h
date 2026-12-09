// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12586e0 (unmapped/support/Obj12586e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj131a580, Function131a580, Report131a580, s_tag131a580: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdarg>
#include <cstdint>

extern const char s_tag131a580[];

void Report131a580(std::uint32_t a_channel, const char* a_tag, const char* a_format, va_list a_args);

class Obj131a580
{
public:
    static void Function131a580(std::uint32_t a_channel, const char* a_format, ...);
};
