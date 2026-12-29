// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd33780 Functiond33780
// Adapted bodies: FindIndexCore in the header, from HashTable_d10b50::FindIndexCore in unmapped/support/FreeFunction_d10b50.h (this project, CC0-1.0).
#include "FreeFunction_d33780.h"

// Reads the value stored under a name, with or without regard to case.
bool Functiond33780(const StringHash_d33780* a_hash, const String_d33780& a_key, std::uint8_t* a_value, bool a_caseSensitive)
{
    return a_caseSensitive ? a_hash->Get(a_key, a_value) : a_hash->GetCaseInsensitive(a_key, a_value);
}
