// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfc25d0 Setting::DataType
// CI hash: 0xfc25d0 ?DataType@Setting@@SA?AW4Type@1@PEBD@Z
// Adapted bodies: none
#include "Setting_fc25d0.h"

// Determines the setting value type from the leading type-prefix character of a_name.
Setting::Type Setting::DataType(const char* a_name)
{
    Type result = Type::kUnknown;
    if (a_name != nullptr) {
        switch (*a_name) {
        case 'b':
            result = Type::kBool;
            break;
        case 'c':
            result = Type::kChar;
            break;
        case 'f':
            result = Type::kFloat;
            break;
        case 'h':
            result = Type::kUChar;
            break;
        case 'i':
            result = Type::kInt;
            break;
        case 'u':
            result = Type::kUInt;
            break;
        case 'S':
        case 's':
            result = Type::kString;
            break;
        case 'r':
            result = Type::kRGB;
            break;
        case 'a':
            result = Type::kRGBA;
            break;
        default:
            break;
        }
    }
    return result;
}
