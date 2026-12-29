// Source exposure: mixed (pinned listing and merged reference, lock and list units, including community and sibling declarations).
// Code origin: from the listing with reference queues and locking as in FreeFunction_345da0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessReferences346090, Fade346090, Queue346090, flags, level, unk00, unkF8, Slot<slot>, GetFade, Add, g_queue219e5d0, g_wait20d663c, Enable2f2840: GUESS(low) STANDIN
// ref, node, next, object, fade, Slot89: GUESS(low)
// NiAVObject, TESObjectREFR, Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSSimpleList::RemoveHead, BSSimpleList::IsEmpty, BSSimpleList::GetNext: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSSimpleList::Remove: from bscore/BSSimpleList_3033e0.h, labelled there
// Its implementation in that merged header is adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#pragma once

#include "skyrim_shared/refs/FreeFunction_345da0.h"

struct Fade346090
{
    unsigned char unk00[0xF4];
    unsigned flags;
    unsigned char unkF8[0x38];
    float level;
};

class NiAVObject
{
public:
    virtual ~NiAVObject();          // 00
    virtual void Slot01();          // 01
    virtual void Slot02();          // 02
    virtual void Slot03();          // 03
    virtual void Slot04();          // 04
    virtual Fade346090* GetFade();  // 05
};

class Queue346090
{
public:
    void Add(TESObjectREFR*, bool);  // 0x64dab0
};

extern Queue346090* g_queue219e5d0;
extern bool g_wait20d663c;
void Enable2f2840(TESObjectREFR*);
void ProcessReferences346090();
