// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa5770 hkString::toUpper
// CI hash: 0xaa5770 ?toUpper@hkString@@SADD@Z
// Adapted bodies: none
#include "hkString_aa5770.h"

// Converts a lowercase ASCII letter (a to z) to uppercase; any other character is returned unchanged.
char hkString::toUpper(char a_char)
{
    if (a_char >= 'a' && a_char <= 'z') {
        a_char -= 'a' - 'A';
        return a_char;
    }
    return a_char;
}
