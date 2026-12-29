// Source exposure: mixed (the pinned image listing; through bscore/BSStringT_10d660.h, sibling game-code names and body, and the public Fallout 4 and New Vegas siblings, named there).
// Code origin: written from the pinned image listing; BuildName repeats the steps of the merged unmapped/support/FreeFunction_125b8e0.cpp
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Content125b7a0::BuildName, after Function125b8e0 in unmapped/support/FreeFunction_125b8e0.cpp of this project (CC0-1.0)
// Content125b7a0: GUESS(low) STANDIN; the same object as Content125ac80 of the merged Content125ac80.h, declared again because the string of that header has no operator+=
// Content125b7a0::String, Content125b7a0::Function125b7a0, Content125b7a0::BuildName, Content125b7a0::unk00, Content125b7a0::unk04, Content125b7a0::unk08, Content125b7a0::unk18, a_kind, a_flags, a_name, a_result: GUESS(low)
// g_val20d4e18, g_val20d4e20: GUESS(low); presumably what the merged unmapped/support/FreeFunction_125b8e0.h calls marker125b8e0 and separator125b8e0
// BSStringT, DynamicMemoryManagementPol, Set, QString: from bscore/BSStringT_10d660.h; g_val20d4de8, g_val20d4df0, g_val20d4df8, g_val20d4e00: from FreeFunction_125bb80.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSStringT_10d660.h"
#include "unmapped/support/FreeFunction_125bb80.h"

extern const char* g_val20d4e18;  // data at 0x20d4e18
extern const char* g_val20d4e20;  // data at 0x20d4e20

// A piece of online content: what kind it is, what it is called, and a name joined from both.
class Content125b7a0
{
public:
    using String = BSStringT<char, -1, DynamicMemoryManagementPol>;  // Set: callee at 0x10d710; operator+=: callee at 0x1497e0

    void Function125b7a0(std::int32_t a_kind, std::uint32_t a_flags, const char* a_name);  // compared: 0x125b7a0

    // Joins the text of the kind, one more text for flags of 1, and the name; the text at 0x20d4e20 follows each of the first two.
    // The image also has this as a function of its own, at 0x125b8e0. That the flags are tested with a switch is a guess: the merged
    // unit of that function has an if, but a switch gives that function as well, and of the two only a switch gives both.
    void BuildName(std::int32_t a_kind, std::uint32_t a_flags, const char* a_name, String& a_result) const
    {
        switch (a_kind) {
        case 0:
            a_result.Set(g_val20d4df0);
            break;
        case 1:
            a_result.Set(g_val20d4df8);
            break;
        case 2:
            a_result.Set(g_val20d4e00);
            break;
        default:
            a_result.Set(g_val20d4de8);
            break;
        }
        a_result += g_val20d4e20;

        switch (a_flags) {
        case 1:
            a_result += g_val20d4e18;
            a_result += g_val20d4e20;
            break;
        default:
            break;
        }
        a_result += a_name;
    }

    std::int32_t  unk00;  // 00
    std::uint32_t unk04;  // 04
    String        unk08;  // 08
    String        unk18;  // 18
};
static_assert(offsetof(Content125b7a0, unk08) == 0x08, "Content125b7a0::unk08 offset");
static_assert(offsetof(Content125b7a0, unk18) == 0x18, "Content125b7a0::unk18 offset");
static_assert(sizeof(Content125b7a0) == 0x28, "Content125b7a0 size");
