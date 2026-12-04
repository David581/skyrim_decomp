// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12586e0, Function12586e0, Report12586e0, s_tag12586e0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdarg>
#include <cstdint>

extern const char s_tag12586e0[];
void Report12586e0(std::uint32_t a_channel, const char* a_tag, const char* a_format, va_list a_args);

class Obj12586e0
{
public:
    static void Function12586e0(std::uint32_t a_channel, const char* a_format, ...);
};
