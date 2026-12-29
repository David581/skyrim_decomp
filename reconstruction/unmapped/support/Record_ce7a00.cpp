// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0xce7980 (unmapped/support/FreeFunction_ce7980); names replaced by placeholders; the member type and the callees come from the included header of the twin.
// SPDX-License-Identifier: CC0-1.0
// 0xce7a00 Record_ce7a00::Record_ce7a00
// CI hash: 0xce7a00 ??0Record_ce7a00@@QEAA@_KPEBD@Z
// Adapted bodies: the compared body, from its twin 0xce7980 (unmapped/support/FreeFunction_ce7980)
#include "Record_ce7a00.h"

// Starts without a number and with the default text, then takes over the text and the low half of a_id.
Record_ce7a00::Record_ce7a00(std::uint64_t a_id, const char* a_value) :
    buffer{ nullptr, 0 }
{
    id = kNoID;
    initce7980(&buffer, g_defaultce7980, 0);
    assignce7980(&buffer, a_value, 0);
    id = static_cast<std::int32_t>(a_id);
}
