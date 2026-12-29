// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x125af80 Obj_125af80::Function125af80
// CI hash: 0x125af80 ?Function125af80@Obj_125af80@@QEAAXIPEBD@Z
// Adapted bodies: none.
// delimPos: GUESS(low)
#include "Obj_125af80.h"

#include <cstring>

// Stores the kind, resets status, extracts the trailing path component after the delimiter, and configures the entry.
void Obj_125af80::Function125af80(std::uint32_t a_kind, const char* a_path)
{
    kind = a_kind;
    status = 0;
    const char* const delimPos = std::strrchr(a_path, *g_delim_125af80);
    if (delimPos) {
        text.Set(delimPos + 1, 0);
    } else {
        text.Set(a_path, 0);
    }
    Configure(status, text.GetText(), storage);
}
