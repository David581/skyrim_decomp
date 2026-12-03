// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; name also from the CrashLogger PDB.
// 0xec4f00 BSAddTrailingSlash
// CI hash: 0xec4f00 ?BSAddTrailingSlash@@YAXPEAD@Z
// Adapted bodies: none
#include "FreeFunction_ec4f00.h"

namespace
{
    constexpr char kSeparator = 0x5C;  // backslash path separator
}

// Appends a backslash to a path string unless it already ends in one; an empty string becomes a single backslash.
void BSAddTrailingSlash(char* a_path)
{
    char* cursor = a_path;
    int   current = *cursor;
    int   last = 0;
    while (current != 0) {
        last = current;
        ++cursor;
        current = *cursor;
    }
    if (last != kSeparator) {
        cursor[0] = kSeparator;
        cursor[1] = 0;
    }
}
