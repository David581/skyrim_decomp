// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x125e450 Function125e450
// Adapted bodies: none
#include "FreeFunction_125e450.h"

// guess: returns the entry name at index, or an empty string when out of bounds or unset.
const char* Function125e450(const EntryTable* table, std::uint32_t index)
{
    const char* result = gEmptyName125e450;
    if (index < table->count)
    {
        const char* name = table->entries[index].payload->name;
        if (name)
        {
            result = name;
        }
    }
    return result;
}
