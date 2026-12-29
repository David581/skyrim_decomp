// Source exposure: mixed (community declarations; the pinned image listing; declarations of the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x149a8a0 Function149a8a0
// CI hash: 0x149a8a0 ?Function149a8a0@@YAXIAEAVBSFixedString@@@Z
// Adapted bodies: none.
#include "FreeFunction_149a8a0.h"

// Gives the name of a severity. The names are pooled on the first call.
void Function149a8a0(std::uint32_t a_id, BSFixedString& a_out)
{
    static const BSFixedString infoName(g_text1ae539c);
    static const BSFixedString errorName(g_text1b23e64);
    static const BSFixedString warningName(g_text1b23e70);
    static const BSFixedString fatalName(g_text1b23e78);
    static const BSFixedString otherName(g_text1b23e80);
    switch (a_id) {
    case kInfo:
        a_out.Copy(infoName);
        break;
    case kWarning:
        a_out.Copy(warningName);
        break;
    case kError:
        a_out.Copy(errorName);
        break;
    case kFatal:
        a_out.Copy(fatalName);
        break;
    case kOther:
        a_out.Copy(otherName);
        break;
    }
}
