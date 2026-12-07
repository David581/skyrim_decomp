// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiObjectNET, NiAVObject, NiNode, AsFadeNode, parent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFadeNode, FindParentFadeNode: CRASHLOGGER_PDB(59818@2026.10.24)
// ClimbToFadeNode, FadeNodeRequest, Function1534900, payload, fadeNode, enable, start, Slot00..Slot04, unknown08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFadeNode;
class NiNode;

class NiObject
{
public:
    virtual ~NiObject();
    virtual void        Slot01();
    virtual void        Slot02();
    virtual void        Slot03();
    virtual void        Slot04();
    virtual BSFadeNode* AsFadeNode();
};

class NiObjectNET : public NiObject
{
public:
    std::uint8_t unknown08[0x28];
};

class NiAVObject : public NiObjectNET
{
public:
    NiNode* parent;
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "parent link sits at 0x30");

class NiNode : public NiAVObject
{
};

// What the worker at 0x1534900 receives: the caller's payload pointer, the
// nearest fade node above the start object and a switch.
struct FadeNodeRequest
{
    void*       payload;
    BSFadeNode* fadeNode;
    bool        enable;
};
static_assert(0x18 == sizeof(FadeNodeRequest), "request is three slots");

void Function1534900(NiAVObject* start, FadeNodeRequest* request);

class BSFadeNode : public NiNode
{
public:
    // The CrashLogger prototype gives no parameters; the compared function takes a start object,
    // a payload pointer and a switch and reads no member through a this, so the signature
    // follows the compared function (observed).
    static void FindParentFadeNode(NiAVObject* start, void* payload, bool enable);
};
