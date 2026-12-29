// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing). Also the declarations of thirdparty/scaleform/GString_cff530.h, labelled there.
// Code origin: original reconstruction from the pinned image listing.
// 0xe00a40 Functione00a40
// CI hash: 0xe00a40 ?Functione00a40@@YAXPEAUText_e00a40@@PEB_W_K@Z
// Adapted bodies: none.
#include "FreeFunction_e00a40.h"

// Replace the text and mark it as changed; a length of all ones means that the source is terminated.
void Functione00a40(Text_e00a40* a_text, const wchar_t* a_source, std::size_t a_length)
{
    if (a_length == GString::kUnknownSize) {
        a_length = MeasureWideTextcfc570(a_source);
    }
    a_text->text.Clear();
    a_text->text.Append(a_source, a_length);
    a_text->flags |= 0x100;
}
