// Source exposure: mixed (pinned image and included project declarations, credited in their headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: project adaptations as credited below, checked against the pinned image.
// Adapted bodies: constructor and allocation from unmapped/support/FreeFunction_1426f20.h and .cpp (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1428030 ParseDocument1428030
// CI hash: 0x1428030 ?ParseDocument1428030@@YA?AV?$UniquePtr@VParsedDocument1428030@@@bnet@@PEBD@Z
#include "FreeFunction_1428030.h"

// Parse a null-terminated string and return ownership of the document.
bnet::UniquePtr<ParsedDocument1428030> ParseDocument1428030(const char* a_text)
{
    void* memory = gGlobalAllocFn(sizeof(ParsedDocument1428030));
    auto document = new (memory) ParsedDocument1428030(a_text);
    return bnet::UniquePtr<ParsedDocument1428030>(document, DeleteText1426110);
}
