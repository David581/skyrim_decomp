// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSubIndexTriShape, BSGeometry, NiCullingProcess: EXE_RTTI
// BSSubIndexTriShape::OnVisible, BSSubIndexTriShape::unkSegCount, BSGeometry::OnVisible: CRASHLOGGER_PDB(59818@2026.10.24)
// OnVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot00 through Slot33, unk08, a_trailing, g_tlsTag768, TagScope768, saved, a_contextTag: GUESS(low); placeholder slots keep OnVisible at slot 0x34
// 0xff6990 BSSubIndexTriShape::OnVisible
// Adapted bodies: none
#include "BSSubIndexTriShape_ff6990.h"

void BSSubIndexTriShape::OnVisible(NiCullingProcess& a_culler, int a_trailing)
{
    TagScope768 scope(0x43);
    if (unkSegCount > 0) {
        BSGeometry::OnVisible(a_culler, a_trailing);
    }
}
