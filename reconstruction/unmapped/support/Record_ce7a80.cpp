// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the text member comes from the included FreeFunction_ce7980.h.
// SPDX-License-Identifier: CC0-1.0
// 0xce7a80 Record_ce7a80::Record_ce7a80
// CI hash: 0xce7a80 ??0Record_ce7a80@@QEAA@PEBD@Z
// Adapted bodies: none
#include "Record_ce7a80.h"

// Starts without a number and without a text, then reads both from a_text.
Record_ce7a80::Record_ce7a80(const char* a_text) :
    id(kNoID),
    buffer{ nullptr, 0 }
{
    Parse_ce7e80(a_text);
}
