// Source exposure: mixed (the pinned image listing; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; the owner and the script object at 68 follow the merged skyrim/interface/ContentMenu_5736c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x572460 ContentMenu::Function572460
// CI hash: 0x572460 ?Function572460@ContentMenu@@QEAAXXZ
#include "ContentMenu_572460.h"

// Makes the buffer for the agreement text new, filled with zeros, and tells the script object of the menu that the
// agreement is there.
void ContentMenu::Function572460()
{
    text.Clear(true);
    AppendZeros(text, textLength);
    unk68.Invoke(kText_18eece8, nullptr, nullptr, 0);
}
