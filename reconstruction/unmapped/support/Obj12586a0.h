// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12586a0, Function12586a0, Report12586a0, s_enabled12586a0, s_level12586a0, s_tag12586a0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdarg>
#include <cstdint>

extern bool          s_enabled12586a0;
extern std::uint32_t s_level12586a0;
extern const char    s_tag12586a0[];
void Report12586a0(std::uint32_t a_channel, std::uint32_t a_level, const char* a_tag, const char* a_format, va_list a_args);

class Obj12586a0
{
public:
    static void Function12586a0(std::uint32_t a_channel, const char* a_format, ...);
};
