// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling source through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; declarations from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT) as labelled in the header.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1dcf40 TESNPC::Function1dcf40
// CI hash: 0x1dcf40 ?Function1dcf40@TESNPC@@QEAAPEAV1@PEAVTESActorBase@@@Z
#include "TESNPC_1dcf40.h"

// Makes a new actor base that is a copy of this one, with the settings that it takes from a template filled in.
// While it does so the first flag of the thread is set and a memory context of its own is in use.
TESNPC* TESNPC::Function1dcf40(TESActorBase* a_template)
{
    AutoMemContext context(0x67);

    const bool wasClear = (gFlags_tls_0x670 & 1) == 0;
    gFlags_tls_0x670 |= 1;

    TESNPC* copy = static_cast<TESNPC*>(CreateForm1c20f0(formType));
    copy->Copy(this);
    copy->CopyFromTemplateForms(a_template);

    if (!wasClear) {
        gFlags_tls_0x670 |= 1;
    } else {
        gFlags_tls_0x670 &= ~1u;
    }
    return copy;
}
