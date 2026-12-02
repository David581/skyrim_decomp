// Source exposure: mixed (pinned image listing; CrashLogger PDB names; decompiler hint for the callee name).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa5ab0 hkString::atoi
// CI hash: 0xaa5ab0 ?atoi@hkString@@SAKPEBDH@Z
// Adapted bodies: none
#include "hkString_aa5ab0.h"

// Forwards a_str and a_base to a declared routine with a null end pointer and returns its result.
// The owner is the file's class, taken from the CrashLogger name; the function uses no instance state.
unsigned long hkString::atoi(const char* a_str, int a_base)
{
    return strtoul(a_str, nullptr, a_base);
}
