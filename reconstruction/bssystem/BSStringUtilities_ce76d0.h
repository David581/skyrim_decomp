// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BSStringUtilities, BSStringUtilities::IsNumericString: CRASHLOGGER_PDB(59818@2026.10.24)
// a_str: GUESS(low)
#pragma once

class BSStringUtilities
{
public:
    static bool IsNumericString(const char* a_str);
};
