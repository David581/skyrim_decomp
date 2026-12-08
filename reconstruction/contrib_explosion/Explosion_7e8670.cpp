// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Explosion: EXE_RTTI
// NiRefObject, NiPointer, BSLight, ShadowSceneNode, DeleteThis, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShadowSceneNode::AddLight: CRASHLOGGER_PDB(59818@2026.10.24); the call here drops the attachedLight, the PDB name is kept as recorded
// Function7e8670, attachedLight, unk00, g_shadowScene20d68b0, refCount, unk0C: GUESS(low)
// 0x7e8670 Explosion::Function7e8670
// Adapted bodies: none
// NiRefObject::DecRefCount resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:52 (NiPointer::operator= resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#include "Explosion_7e8670.h"

void Explosion::Function7e8670()
{
    if (attachedLight) {
        g_shadowScene20d68b0->AddLight(attachedLight);
        attachedLight = nullptr;
    }
}
