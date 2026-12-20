// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xc63400 VariableIntArrayImplementation::setInt
#include "VariableIntArrayImplementation_c63400.h"

void VariableIntArrayImplementation::setInt(std::int32_t index, std::int32_t value)
{
    if (mode == 0) {
        data[index] = value;
    } else {
        setInt64(index, static_cast<std::int64_t>(value));
    }
    dirty = true;
}
