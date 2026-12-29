// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; sibling sources; the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x64a8d0 Owner64a830::Build64a8d0
// CI hash: 0x64a8d0 ?Build64a8d0@Owner64a830@@QEAAXIIVBSUserContent@BSPlatform@@@Z
// Adapted bodies: none
// item, i, current: GUESS(low)
#include "Owner64a830_64a8d0.h"

// Copies what the list shows and takes the present state of the content where it differs from the stored one.
inline Item64a830::Item64a830(const BSPlatform::BSUserContent& a_content) :
    unk00(a_content.unk08.c_str()),
    unk10(a_content.unkD0.second.c_str()),
    key(a_content.unkD0),
    unk48(a_content.unk98),
    unk68(a_content.unk88.c_str())
{
    unk79 = a_content.unk112;
    unk60 = -1;
    unk78 = false;

    const BSPlatform::NumberedText current = g_contentStates3223e00->Function611680(key);
    if (current != unk48) {
        unk48 = current;
    }
}

// Builds a_count items in place, starting at a_index, each from the same content.
void Owner64a830::Build64a8d0(std::uint32_t a_index, std::uint32_t a_count, BSPlatform::BSUserContent a_content)
{
    Item64a830* item = static_cast<Item64a830*>(QBuffer()) + a_index;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        new (item) Item64a830(a_content);
        ++item;
    }
}
