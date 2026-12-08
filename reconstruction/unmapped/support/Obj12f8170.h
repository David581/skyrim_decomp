// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12586a0 (unmapped/support/Obj12586a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12f8170, Function12f8170, Report12f8170, s_enabled12f8170, s_level12f8170, s_tag12f8170: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdarg>
#include <cstdint>

extern bool          s_enabled12f8170;

extern std::uint32_t s_level12f8170;

extern const char    s_tag12f8170[];

void Report12f8170(std::uint32_t a_channel, std::uint32_t a_level, const char* a_tag, const char* a_format, va_list a_args);

class Obj12f8170
{
public:
    static void Function12f8170(std::uint32_t a_channel, const char* a_format, ...);
};
