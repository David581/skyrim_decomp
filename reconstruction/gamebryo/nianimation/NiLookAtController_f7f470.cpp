// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf7f470 NiLookAtController::SaveBinary
// Adapted bodies: none
#include "NiLookAtController_f7f470.h"
static void WriteLookAtFlags(BinarySink* a_sink, const std::uint16_t& a_flags)
{
    std::uint32_t unitSize = sizeof(a_flags);
    a_sink->bytesWritten += a_sink->writeBytes(a_sink, &a_flags, sizeof(a_flags), &unitSize, 1);
}

void NiLookAtController::SaveBinary(NiStream& a_stream)
{
    NiTimeController::SaveBinary(a_stream);
    WriteLookAtFlags(a_stream.output, lookAtFlags);
    a_stream.SaveLinkID(lookAt);
}
