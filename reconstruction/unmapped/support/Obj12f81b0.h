// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12586e0 (unmapped/support/Obj12586e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12f81b0, Function12f81b0, Report12f81b0, s_tag12f81b0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdarg>
#include <cstdint>

extern const char s_tag12f81b0[];

void Report12f81b0(std::uint32_t a_channel, const char* a_tag, const char* a_format, va_list a_args);

class Obj12f81b0
{
public:
    static void Function12f81b0(std::uint32_t a_channel, const char* a_format, ...);
};
