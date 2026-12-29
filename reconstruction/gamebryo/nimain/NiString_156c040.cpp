// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x156c040 NiString::Left
// CI hash: 0x156c040 ?Left@NiString@@QEBA?AV1@I@Z
// Adapted bodies: none
#include "NiString_156c040.h"

// Gives the first characters of the text as a string of its own.
NiString NiString::Left(std::uint32_t a_count) const
{
    std::uint32_t count = a_count;
    if (count > static_cast<std::uint32_t>(Length())) {
        count = static_cast<std::uint32_t>(Length());
    }
    if (HasRange(0, count)) {
        NiString result(count + 1);
        // The capacity counts the header and the final zero as well.
        const std::size_t room = Header(result.m_kHandle)->capacity - sizeof(StringHeader_156e570) - 1;
        strncpy_s(result.m_kHandle, room, m_kHandle, count);
        result.m_kHandle[count] = 0;
        result.UpdateLength();
        return result;
    }
    return NiString();
}
