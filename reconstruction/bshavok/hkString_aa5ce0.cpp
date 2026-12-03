// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa5ce0 hkString::lastIndexOf
// CI hash: 0xaa5ce0 ?lastIndexOf@hkString@@SAHPEADD@Z
// Adapted bodies: none
#include "hkString_aa5ce0.h"

// Returns the offset from a_str of the last occurrence of a_ch, or -1 when strrchr finds none.
std::int32_t hkString::lastIndexOf(char* a_str, char a_ch)
{
    char* found = strrchr(a_str, a_ch);
    if (found != nullptr) {
        return static_cast<std::int32_t>(found - a_str);
    }
    return -1;
}
