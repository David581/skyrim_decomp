// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x14ab360 Function14ab360
// Adapted bodies: none
#include "FreeFunction_14ab360.h"

// Writes the string count and then every queued string, stopping at the first write error.
bool Function14ab360(const Table_14ab360* a_table, Stream_14ab360* a_stream)
{
    bool ok = a_table->WriteCount(a_stream);

    for (const char* const& string : *a_table->strings00) {
        if (!ok) {
            break;
        }
        ok = a_stream->WriteString(string) == 0;
    }
    return ok;
}
