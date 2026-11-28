// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original; the listing and community declarations, BSTArray and NiPointer shapes after the sibling
// Adapted bodies: BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT) inlined
// 0x14a0ac0 ShadowSceneNode::AddLight_1
// 0x150e090 ShadowSceneNode::ClearLightArrays
// 0x150e680 ShadowSceneNode::QueueLightRemoveUnscoped
// 0x150e5e0 ShadowSceneNode::QueueLightRemoveByNode
// 0x150cf20 ShadowSceneNode::AttachObject
// 0x150d120 ShadowSceneNode::QueueLightAdd
// 0x150e330 ShadowSceneNode::QueueLightRemove
// CI hash: 0x150cf20 ?AttachObject@ShadowSceneNode@@QEAAXPEAVNiAVObject@@@Z
// CI hash: 0x150d120 ?QueueLightAdd@ShadowSceneNode@@QEAAXAEBV?$NiPointer@VBSLight@@@@@Z
// CI hash: 0x150e090 ?ClearLightArrays@ShadowSceneNode@@QEAAXXZ
// CI hash: 0x150e330 ?QueueLightRemove@ShadowSceneNode@@QEAAXPEAVBSLight@@@Z
// CI hash: 0x150e5e0 ?QueueLightRemoveByNode@ShadowSceneNode@@QEAAXPEAVNiLight@@@Z
// CI hash: 0x150e680 ?QueueLightRemoveUnscoped@ShadowSceneNode@@QEAAXPEAVBSLight@@@Z
#include <intrin.h>
#include "ShadowSceneNode_R5Queue.h"

// The lock release is inlined into every guard, as the engine does.
void BSSpinLock::Unlock()
{
    _mm_lfence();  // ordering: serialise earlier loads before reading the owner
    std::uint32_t myThreadID = GetCurrentThreadId();

    if (owningThread == myThreadID) {
        if (lockCount == 1) {
            owningThread = 0;
            _mm_mfence();  // ordering: publish the cleared owner before releasing the count
            // atomic release: other threads spin on this count
            _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);
        } else {
            // atomic release: other threads spin on this count
            _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));
        }
    }
}

// FindActiveLight, QueueLightAdd: the engine compiled these into the same unit as their callers. With the bodies in view the compiler
// knows the calls leave the argument and the local smart pointers alone, which fixes the exception states and the register use of the callers.
BSLight* ShadowSceneNode::FindActiveLight(NiLight* a_light)
{
    for (auto it = activeLights.begin(); it != activeLights.end(); ++it) {
        BSLight* entry = *it;
        if (entry && entry->light == a_light) {
            return entry;
        }
    }
    for (auto it = shadowLights.begin(); it != shadowLights.end(); ++it) {
        BSLight* entry = *it;
        if (entry && entry->light == a_light) {
            return entry;
        }
    }
    return nullptr;
}

void ShadowSceneNode::QueueLightAdd(const NiPointer<BSLight>& a_light)
{
    if (a_light.m_pObject && allowLightRemoveQueues) {
        BSAutoLock lock(&lightQueueLock);
        MemoryContextScope scope(0x1D);
        queuedRemove.Add(a_light);
    }
}

// QueueLightRemove, AttachObject: CRASHLOGGER_PDB(59818@2026.10.24)
void ShadowSceneNode::QueueLightRemove(BSLight* a_light)
{
    if (a_light) {
        BSAutoLock lock(&lightQueueLock);
        MemoryContextScope scope(0x41);
        lightQueueRemove.Append(a_light);
    }
}

void ShadowSceneNode::AttachObject(NiAVObject* a_object)
{
    if (a_object) {
        // NiAVObject::flags at 0xF4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
        if (!(a_object->unknown30[0xF4 - 0x30] & 1)) {
            BSAutoLock lock(&objectListLock);
            MemoryContextScope scope(0x20);
            particleNodes.Append(a_object);
        }
    }
}

// ClearLightArrays: CRASHLOGGER_PDB(59818@2026.10.24)
void ShadowSceneNode::ClearLightArrays()
{
    for (auto it = activeLights.begin(); it != activeLights.end(); ++it) {
        BSLight* entry = *it;
        if (entry) {
            NiPointer<BSLight> light(entry);
            QueueLightAdd(light);
        }
    }
    for (auto it = shadowLights.begin(); it != shadowLights.end(); ++it) {
        BSLight* entry = *it;
        if (entry) {
            NiPointer<BSLight> light(entry);
            QueueLightAdd(light);
        }
    }
    for (std::uint32_t i = 0; i < shadowCasterLights.iSize; ++i) {
        BSShadowLight* light = shadowCasterLights[i];
        if (light) {
            light->shadowmapIndex = 0xFF;
            shadowCasterLights[i] = nullptr;
        }
    }
}

// QueueLightRemoveByNode, QueueLightRemoveUnscoped: GUESS(low); no public name
void ShadowSceneNode::QueueLightRemoveByNode(NiLight* a_light)
{
    BSLight* light = FindActiveLight(a_light);
    if (light) {
        BSAutoLock lock(&lightQueueLock);
        lightQueueRemove.Append(light);
    }
}

void ShadowSceneNode::QueueLightRemoveUnscoped(BSLight* a_light)
{
    if (a_light) {
        BSAutoLock lock(&lightQueueLock);
        lightQueueRemove.Append(a_light);
    }
}

// ScriptStack_Dump: CRASHLOGGER_PDB(59818@2026.10.24); the address map names the first half ShadowSceneNode::AddLight_1 and the part from the
// return register line on ShadowSceneNode::AddLight_2, but both are one function: the literals it prints describe a script stack.
// Each statistic of the stack is formatted into a scratch line and appended to the sink.
void ScriptStack_Dump(const ScriptStackView* a_stack, DumpSink* a_out)
{
    char line[0x400];
    char registerText[0x3F0];

    FormatText(line, sizeof(line), "Dumping stack %d:", a_stack->id);
    AppendText(a_out, line, 0);

    FormatText(line, sizeof(line), "\tFrame count: %d (Page count: %d)", a_stack->frameCount, a_stack->pageCount);
    AppendText(a_out, line, 0);

    const char* freezeName = g_freezeStateNames[3];
    switch (a_stack->freezeState) {
    case 0:
        freezeName = g_freezeStateNames[0];
        break;
    case 1:
        freezeName = g_freezeStateNames[1];
        break;
    case 2:
        freezeName = g_freezeStateNames[2];
        break;
    }
    const char* stateName = g_stackStateNames[9];
    switch (a_stack->state) {
    case 0:
        stateName = g_stackStateNames[0];
        break;
    case 1:
        stateName = g_stackStateNames[1];
        break;
    case 2:
        stateName = g_stackStateNames[2];
        break;
    case 3:
        stateName = g_stackStateNames[3];
        break;
    case 4:
        stateName = g_stackStateNames[4];
        break;
    case 5:
        stateName = g_stackStateNames[5];
        break;
    case 6:
        stateName = g_stackStateNames[6];
        break;
    case 7:
        stateName = g_stackStateNames[7];
        break;
    case 8:
        stateName = g_stackStateNames[8];
        break;
    }
    FormatText(line, sizeof(line), "\tState: %s (Freeze state: %s)", stateName, freezeName);
    AppendText(a_out, line, 0);

    const char* typeName = g_stackTypeNames[3];
    switch (a_stack->type) {
    case 0:
        typeName = g_stackTypeNames[0];
        break;
    case 1:
        typeName = g_stackTypeNames[1];
        break;
    case 2:
        typeName = g_stackTypeNames[2];
        break;
    }
    FormatText(line, sizeof(line), "\tType: %s", typeName);
    AppendText(a_out, line, 0);

    char registerFormat[] = "\tReturn register: %s";
    a_stack->returnRegister.ToText(registerText, sizeof(registerText) - 5, true, false);
    FormatText(line, sizeof(line), registerFormat, registerText);
    AppendText(a_out, line, 0);

    FormatText(line, sizeof(line), "\tHas stack callback: %s", a_stack->callback ? "Yes" : "No");
    AppendText(a_out, line, 0);
    AppendText(a_out, "\tStack trace:", 0);
}
