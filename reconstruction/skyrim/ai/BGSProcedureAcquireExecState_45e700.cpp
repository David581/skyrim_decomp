// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x45e700 BGSProcedureAcquireExecState::SaveGame
// Adapted bodies: none
#include "BGSProcedureAcquireExecState_45e700.h"

// Writes the state's values and target, then whether a child state follows and, if so, the child.
void BGSProcedureAcquireExecState::SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context)
{
    const bool hasChild = child != nullptr;
    a_buffer->SaveValue(unk08);
    {
        const ObjectRefHandle handle(target);
        RefrPointer17ebe0     refr(handle);
        a_buffer->SaveForm(refr.get(), 0);
    }
    a_buffer->SaveValue(unk10);
    a_buffer->SaveForm(unk18, 0);
    a_buffer->SaveValue(hasChild);
    if (hasChild) {
        child->SaveGame(a_buffer, a_context);
    }
}
