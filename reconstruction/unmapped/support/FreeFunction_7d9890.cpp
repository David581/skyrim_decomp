// Source exposure: mixed (the executable's run-time type information; names from the community PDB table; community declarations; the pinned image listing; what is labelled there in the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// 0x7d9890 InitSDM_7d9890
// CI hash: 0x7d9890 ?InitSDM_7d9890@@YAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json (the includes are written from the reconstruction root)
#include "FreeFunction_7d9890.h"

#include <new>

// Under its own allocation context, makes the single objects of the actors' animation code that do not exist yet.
void InitSDM_7d9890()
{
    AutoMemContext context(kInitContext7d9890);
    if (!Obj7d7a80::s_instance7d7a80) {
        Obj7d7a80::s_instance7d7a80 = new (g_buffer3252830) Obj7d7a80;
    }
    if (!HandlerDictionary7d9890::liveInstance) {
        HandlerDictionary7d9890::liveInstance = new (g_buffer32526f0) HandlerDictionary7d9890(g_sentinel20b8aec);
    }
    RegisterActorHandlers_7c89f0();
    if (!ResponseDictionary7d9890::liveInstance) {
        ResponseDictionary7d9890::liveInstance = new (g_buffer32526a0) ResponseDictionary7d9890(g_sentinel20b8b50);
    }
    if (!gDirectAtSingleton) {
        gDirectAtSingleton = new (g_buffer3252820) BSDirectAtModifierInterface;
    }
    g_directAtModifierInterface3267360 = gDirectAtSingleton;
    if (!g_passByTargetTriggerModifierInterface3252688) {
        g_passByTargetTriggerModifierInterface3252688 = new (g_buffer3252810) BSPassByTargetTriggerModifierInterface;
    }
    g_passByTargetTriggerModifierInterface3267368 = g_passByTargetTriggerModifierInterface3252688;
    if (!Owner7dbc80::s_instance) {
        Owner7dbc80::s_instance = new (g_buffer3252750) Owner7dbc80;
    }
    if (!BSRagdollContactListenerModifierInterface::instance) {
        BSRagdollContactListenerModifierInterface::instance = new (g_buffer3252740) BSRagdollContactListenerModifierInterface;
    }
    g_ragdollContactListenerModifierInterface3267370 = BSRagdollContactListenerModifierInterface::instance;
    if (Function7d9be0()) {
        if (!AnimationFileManagerSingleton::liveInstance) {
            AnimationFileManagerSingleton::liveInstance = new (g_buffer3252840) AnimationFileManagerSingleton;
        }
        g_animationClipLoader325bb90 = AnimationFileManagerSingleton::liveInstance;
    }
}
