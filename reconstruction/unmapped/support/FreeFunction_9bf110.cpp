// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9bf110 ReadTwoStrings_9bf110
// CI hash: 0x9bf110 ?ReadTwoStrings_9bf110@@YAXPEAVBSStorage9bf110@@PEAVBSFixedString@@1@Z
// Adapted bodies: none
#include "FreeFunction_9bf110.h"

// Skips one byte of the storage and reads two strings from it.
void ReadTwoStrings_9bf110(BSStorage9bf110* a_storage, BSFixedString* a_first, BSFixedString* a_second)
{
    AutoMemContext context(kStorageContext);
    std::uint8_t unread;
    a_storage->Read(sizeof(unread), &unread);
    ReadString_9c13a0(a_storage, a_first);
    ReadString_9c13a0(a_storage, a_second);
}
