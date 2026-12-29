// Source exposure: mixed (pinned image and included project declarations, credited in their headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: project adaptations as credited below, checked against the pinned image.
// Adapted bodies: allocation from unmapped/support/FreeFunction_1426f20.cpp (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14280f0 ParseDocument14280f0
// CI hash: 0x14280f0 ?ParseDocument14280f0@@YA?AV?$UniquePtr@VParsedDocument1426f20@@@bnet@@PEBD_K@Z
#include "FreeFunction_14280f0.h"

// Parse a counted string and return ownership of the document.
bnet::UniquePtr<ParsedDocument1426f20> ParseDocument14280f0(const char* a_text, std::size_t a_length)
{
    void* memory = gGlobalAllocFn(sizeof(ParsedDocument1426f20));
    auto document = new (memory) ParsedDocument1426f20(a_text, a_length);
    return bnet::UniquePtr<ParsedDocument1426f20>(document, DeleteDocument1426110);
}
