// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe15b70 GetFileNameFromPath
// CI hash: 0xe15b70 ?GetFileNameFromPath@@YAPEBDPEBD@Z
// Adapted bodies: none
#include "FreeFunction_e15b70.h"
#include <cstring>

// The two characters that separate the parts of a path: backslash and slash.
constexpr char kBackslash = 0x5C;
constexpr char kSlash = 0x2F;

// Return what follows the last slash or backslash in a_path, or all of a_path without one.
// NOTE: original never tests the first character, so a path whose only separator stands there is returned whole.
const char* GetFileNameFromPath(const char* a_path)
{
    std::size_t idx = std::strlen(a_path);
    while (idx != 0)
    {
        if (a_path[idx] == kBackslash || a_path[idx] == kSlash)
        {
            return &a_path[idx + 1];
        }
        --idx;
    }
    return a_path;
}
