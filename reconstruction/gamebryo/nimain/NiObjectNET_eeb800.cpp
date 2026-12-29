// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeeb800 NiObjectNET_eeb800::PostLinkObject
// CI hash: 0xeeb800 ?PostLinkObject@NiObjectNET_eeb800@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "NiObjectNET_eeb800.h"

// Completes a loaded object: the vertex weights that came with it as extra data are thrown away.
void NiObjectNET_eeb800::PostLinkObject(NiStream& a_stream)
{
    NiObject::PostLinkObject(a_stream);

    for (std::uint32_t i = 0; i < extraDataSize; ++i) {
        NiExtraData* const entry = extra[static_cast<std::uint16_t>(i)];
        if (entry && entry->GetRTTI() == &NiRTTI_NiVertWeightsExtraData) {
            RemoveExtraDataAt(static_cast<std::uint16_t>(i));
            // Later entries moved up, so the search starts again.
            i = static_cast<std::uint32_t>(-1);
        }
    }
}
