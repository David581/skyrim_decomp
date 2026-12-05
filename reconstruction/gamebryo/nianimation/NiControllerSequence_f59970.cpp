// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the listing and community declarations only
// 0xf59970 NiControllerSequence::InterpArrayItem::SaveBinary
// Adapted bodies: none
#include "NiControllerSequence_f59970.h"

void NiControllerSequence::InterpArrayItem::SaveBinary(NiStream& a_stream)
{
    a_stream.SaveLinkID(interpolator);
    a_stream.SaveLinkID(interpCtlr);

    NiBinaryStream* const sink = a_stream.oStr;
    std::uint32_t         valueSize = sizeof(field19);
    sink->_absoluteCurrentPos += sink->_writeFn(sink, &field19, sizeof(field19), &valueSize, 1);
}
