// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf4f420 NiControllerManager::LinkObject
// CI hash: 0xf4f420 ?LinkObject@NiControllerManager@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "NiControllerManager_f4f420.h"

void NiControllerManager::LinkObject(NiStream& a_stream)
{
    NiTimeController::LinkObject(a_stream);

    const std::uint32_t count = a_stream.ReadLinkCount();
    sequences.SetSize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        NiControllerSequence* sequence = static_cast<NiControllerSequence*>(a_stream.ResolveLinkID());
        AddSequence(sequence, g_emptyName331d820, false);
    }
}
