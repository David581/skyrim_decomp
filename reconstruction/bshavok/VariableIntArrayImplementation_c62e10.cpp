// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xc62e10 VariableIntArrayImplementation::setAll
#include "VariableIntArrayImplementation_c62e10.h"

void VariableIntArrayImplementation::setAll(const std::int64_t* values, std::int32_t count)
{
    setSize(count);
    for (std::int32_t i = 0; i < count; ++i) {
        setInt64(i, values[i]);
    }
}
