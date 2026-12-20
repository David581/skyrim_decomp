// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x4a8bf0 Function4a8bf0
// Adapted bodies: none
#include "FreeFunction_4a8bf0.h"

// guess: looks up the 16-bit entry from the 80-byte static table indexed by the key's leading 16-bit id.
std::uint16_t Function4a8bf0(const Key4a8bf0* a_key)
{
    return g_rows207eab2[a_key->unk00].unk00;
}
