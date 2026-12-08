// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0xcfc990 GString::GString
// Adapted bodies: none
#include "GString_cfc990.h"

// Starts from the shared empty descriptor; a non-null text is then assigned.
GString::GString(const char* a_rhs)
{
    pData = &NullData;
    NullData.AddRef();
    if (a_rhs) {
        *this = a_rhs;
    }
}
