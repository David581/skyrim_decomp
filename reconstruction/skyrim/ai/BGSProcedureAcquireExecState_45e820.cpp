// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x45e820 BGSProcedureAcquireExecState::LoadGame
// CI hash: 0x45e820 ?LoadGame@BGSProcedureAcquireExecState@@UEAAXPEAVBGSLoadGameBuffer@@PEAX@Z
#include "BGSProcedureAcquireExecState_45e820.h"

// Reads the state's fields from the save and, when one was saved, recreates the child state and lets it read its own.
void BGSProcedureAcquireExecState::LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context)
{
    bool hasChildState = false;
    a_buffer->LoadValue(unk08);
    targetRef = GetRefHandle(a_buffer->LoadForm<TESObjectREFR>());
    a_buffer->LoadValue(unk10);
    targetObject = a_buffer->LoadForm<TESBoundObject>();
    childState = nullptr;
    a_buffer->LoadValue(hasChildState);
    if (hasChildState) {
        IProcedureTreeExecState* child = nullptr;
        ExecStateCreator* const creator = ExecStateFactory::GetFactory_45adc0()->GetCreator_45d070(g_execStateName31ec6a0);
        if (creator) {
            child = creator->Create();
        }
        childState = child;
        childState->LoadGame(a_buffer, a_context);
    }
}
