// Source exposure: mixed (community declarations; the image's run-time type information; the sources the included header names; merged units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6116f0 ContentUpdates_6116f0::Function6116f0
// CI hash: 0x6116f0 ?Function6116f0@ContentUpdates_6116f0@@QEAA_NAEAVContentArray_6116f0@@@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "ContentUpdates_6116f0.h"

// Adds every installed content whose version fails the check to an array; returns whether there was one.
bool ContentUpdates_6116f0::Function6116f0(ContentArray_6116f0& a_contents)
{
    bool found = false;

    BSTArray<InstalledContent_6116f0> installed;
    if (Function603f30(installed)) {
        for (std::uint32_t i = 0; i < installed.size(); ++i) {
            const InstalledContent_6116f0 entry = installed[i];
            if (Function611ac0(entry.GetContent(), entry.GetVersion())) {
                a_contents.AppendParts(entry.content);
                found = true;
            }
        }
    }
    return found;
}
