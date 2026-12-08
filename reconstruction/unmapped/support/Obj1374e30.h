// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12586a0 (unmapped/support/Obj12586a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1374e30, Function1374e30, Report1374e30, s_enabled1374e30, s_level1374e30, s_tag1374e30: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdarg>
#include <cstdint>

extern bool          s_enabled1374e30;

extern std::uint32_t s_level1374e30;

extern const char    s_tag1374e30[];

void Report1374e30(std::uint32_t a_channel, std::uint32_t a_level, const char* a_tag, const char* a_format, va_list a_args);

class Obj1374e30
{
public:
    static void Function1374e30(std::uint32_t a_channel, const char* a_format, ...);
};
