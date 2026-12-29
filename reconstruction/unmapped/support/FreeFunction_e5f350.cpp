// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe5f350 LoadTable_e5f350
// Adapted bodies: none
#include "FreeFunction_e5f350.h"

// Reads the three numbers, then the length of the list, then its entries.
void LoadTable_e5f350(NumberTable_e5f350* a_table, StreamReader_e5ef10* a_stream)
{
    a_table->field10 = a_stream->ReadU32();
    a_table->field14 = a_stream->ReadU32();
    a_table->field18 = a_stream->ReadU32();
    a_table->entries.SetSize(a_stream->ReadU32());
    for (std::size_t i = 0; i < a_table->entries.size; ++i) {
        LoadEntry_e5f350(a_stream, a_table->entries, i);
    }
}
