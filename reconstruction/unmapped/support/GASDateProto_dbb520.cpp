// Source exposure: mixed (Skyrim LE symbol map; the pinned image listing; the sources of GASDateProto_dba050.h, named there).
// Code origin: written from the pinned image listing; the same shape as this author's unit GASDateProto_dba050.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdbb520 GASDateProto_dbb520::DateGetUTCSeconds
// CI hash: 0xdbb520 ?DateGetUTCSeconds@GASDateProto_dbb520@@SAXAEBVCalldba050@@@Z
// Adapted bodies: the object check and result store, from 0xdba050 (unmapped/support/GASDateProto_dba050)
#include "GASDateProto_dbb520.h"

// Returns the second of the GMT time of day.
void GASDateProto_dbb520::DateGetUTCSeconds(const Calldba050& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(GASDateProto::kDateObjectType)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528, nullptr, 0);
        return;
    }

    const GASDate* date = static_cast<const GASDate*>(a_call.thisPtr);
    a_call.result->SetNumber((date->gmtTimeOfDay % GASDateProto::kMsPerMinute) / GASDateProto::kMsPerSecond);
}
