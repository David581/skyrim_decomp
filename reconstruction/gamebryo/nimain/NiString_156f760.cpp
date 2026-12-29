// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CommonLibSSE-NG names through the included shared headers; merged units of this project; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x156f760 NiString::ToBool
// CI hash: 0x156f760 ?ToBool@NiString@@SA_NV1@@Z
// Adapted bodies: none
#include "NiString_156f760.h"

// Reads a yes or no after leading blanks; anything else is a no.
bool NiString::ToBool(NiString a_text)
{
    const std::uint32_t length = static_cast<std::uint32_t>(a_text.Length());
    const char* const   text = a_text.m_kHandle;
    bool                isBlank = true;
    std::uint32_t       i = 0;
    for (; i < length && isBlank; ++i) {
        const char character = text[i];
        if (character != '\t' && character != ' ') {
            isBlank = false;
        }
    }

    // NOTE: original quirk, for an empty text this starts one character before the text.
    bool value;
    if (ParseBool(a_text.m_kHandle + i - 1, value)) {
        return value;
    }
    return false;
}
