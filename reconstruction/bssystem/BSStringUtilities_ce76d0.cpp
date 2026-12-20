// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0xce76d0 BSStringUtilities::IsNumericString
// Adapted bodies: none
#include "BSStringUtilities_ce76d0.h"

bool BSStringUtilities::IsNumericString(const char* a_str)
{
    bool isNumeric = true;
    bool hasDecimal = false;
    bool isFirst = true;

    do
    {
        if (!a_str || !*a_str)
        {
            break;
        }

        const char ch = *a_str;
        if (ch == '.')
        {
            isNumeric = !hasDecimal;
            hasDecimal = true;
        }
        else
        {
            isNumeric = (ch >= '0' && ch <= '9') || (isFirst && ch == '-');
        }
        ++a_str;
        isFirst = false;
    } while (isNumeric);

    return isNumeric;
}
