// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// RememberName_581960, NameMessage_581960, name, kNameMessage, g_names3210e00, a_kind, a_message: GUESS(low)
// OwnedString_12b8000: from the included header, labelled there
#pragma once

#include <cstdint>
#include <vector>

#include "FreeFunction_12b8000.h"

// What the message brings: a name.
struct NameMessage_581960
{
    const char* name;  // 00
};

constexpr std::uint32_t kNameMessage = 3;

// The names met so far.
extern std::vector<OwnedString_12b8000> g_names3210e00;  // 0x3210e00

void RememberName_581960(std::uint32_t a_kind, const NameMessage_581960* const& a_message);  // compared: 0x581960
