// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; unmapped/support/Argument.h, labelled there).
// Code origin: adapted from the sibling decompilation; adapted bodies: BSScript::ByteCode::Argument::Argument.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// BSScript::ByteCode::Argument::Argument: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body adapted from the file named above
// Argument, type, value, Type, None, Identifier, String, Integer, Float, Boolean, Local, Member, Stored, integer, bits, pooled: from unmapped/support/Argument.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// a_rhs: GUESS(low)
// 0x14dc360 BSScript::ByteCode::Argument::Argument
// CI hash: 0x14dc360 ??0Argument@ByteCode@BSScript@@QEAA@AEBV012@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142720000_9_o2.cpp:1077
// Adapted bodies: BSScript::ByteCode::Argument::Argument, from that file of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Argument_14dc360.h"

#include <cstdint>
#include <cstring>
#include <new>

// Copies an operand, taking a new reference when it holds a pooled string.
BSScript::ByteCode::Argument::Argument(const Argument& a_rhs)
{
    type = a_rhs.type;
    // NOTE: original has no case for a stored operand; its value stays empty, because the whole value is cleared first.
    std::memset(&value, 0, sizeof(value));
    switch (type) {
    case Identifier:
    case String:
        ::new (&value.pooled) BSFixedString(a_rhs.value.pooled);
        break;
    case None:
    case Integer:
    case Boolean:
    case Local:
    case Member:
        value.integer = a_rhs.value.integer;
        break;
    case Float:
        value.bits = a_rhs.value.bits;
        break;
    }
}
