// Source exposure: mixed (the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; the choice of the first part follows the merged unmapped/support/FreeFunction_125b8e0.cpp, which makes the same text without emptying it first.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: ContentText_125b990::Function125b990 and AppendMode125b990, from Function125b8e0 in unmapped/support/FreeFunction_125b8e0.cpp (this project)
// 0x125b990 ContentText_125b990::Function125b990
// CI hash: 0x125b990 ?Function125b990@ContentText_125b990@@QEAAXIPEBDAEAUText_125b990@@@Z
#include "ContentText_125b990.h"

// Makes a text of the part for the kind, a separator, the marker with another separator when the mode asks for it, and the name.
void ContentText_125b990::Function125b990(std::uint32_t a_mode, const char* a_name, Text_125b990& a_out)
{
    // literal: OBSERVED; empty string
    a_out.Set("");
    // The mode is added in every case; the merged Function125b8e0 does it once, behind its switch.
    switch (kind) {
    case 0:
        a_out.Set10d710(first125b8e0);
        AppendMode125b990(a_out, a_mode);
        break;
    case 1:
        a_out.Set10d710(second125b8e0);
        AppendMode125b990(a_out, a_mode);
        break;
    case 2:
        a_out.Set10d710(third125b8e0);
        AppendMode125b990(a_out, a_mode);
        break;
    default:
        a_out.Set10d710(fallback125b8e0);
        AppendMode125b990(a_out, a_mode);
        break;
    }
    a_out += a_name;
}
