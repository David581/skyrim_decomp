// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing). Also the declarations of thirdparty/scaleform/GString_cff530.h, labelled there.
// Code origin: original reconstruction from the pinned image listing.
// Functione00a40, Text_e00a40, unk00, text, unk20, flags, MeasureWideTextcfc570, a_text, a_source, a_length: GUESS(low)
// GString, GString::Append, GString::Clear, GString::kUnknownSize: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GString_cff530.h"

struct Text_e00a40 {
    std::uint8_t unk00[0x18];  // 00
    GString text;              // 18
    std::uint8_t unk20[0x22];  // 20
    std::uint16_t flags;       // 42
};
static_assert(offsetof(Text_e00a40, flags) == 0x42, "Text_e00a40::flags offset");

std::size_t MeasureWideTextcfc570(const wchar_t* a_text);  // callee at 0xcfc570

void Functione00a40(Text_e00a40* a_text, const wchar_t* a_source, std::size_t a_length);
