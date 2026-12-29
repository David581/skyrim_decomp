// Source exposure: mixed (pinned image, RTTI and community declarations through BGSPackageDataBool.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x44d7b0 BGSPackageDataBool::GetDataAsString
// CI hash: 0x44d7b0 ?GetDataAsString@BGSPackageDataBool@@UEBA_NPEAVBSString@@@Z
// Adapted bodies: none.
#include "BGSPackageDataBool_44d7b0.h"

// Copy the string for the boolean stored in bit one.
bool BGSPackageDataBool::GetDataAsString(BSString* a_dst) const
{
    const char* text;
    if (!TestPackageBit(flags08.bits, 1)) {
        text = g_clear1839848;
    } else {
        text = g_set1839840;
    }
    return SetStringLiteral(a_dst, text, 0);
}
