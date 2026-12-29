// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing; the declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1426f20 NewDocument1426f20
// CI hash: 0x1426f20 ?NewDocument1426f20@@YAPEAVParsedDocument1426f20@@AEBQEBDAEB_K@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none.
#include "FreeFunction_1426f20.h"

#include <new>

// Makes the document in memory from the library's hook.
ParsedDocument1426f20* NewDocument1426f20(const char* const& a_text, const std::size_t& a_length)
{
    void* memory = gGlobalAllocFn(sizeof(ParsedDocument1426f20));
    return new (memory) ParsedDocument1426f20(a_text, a_length);
}
