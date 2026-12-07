// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and CrashLogger PDB names only
// ActorProcess, NiAVObject, NiNode, BSFadeNode: EXE_RTTI
// NiAVObject::LookupBoneNodeByName, BSFadeNode::FindScabbardNode: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleHighProcessData, FixedStrings, BSFixedString, unk148: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::RefreshWeaponNode721370, NodeTree721370, NodeOwner721370, NodeOwner721370::node3D, FixedStrings::Instance1544f0, weaponNodeName, FindNamedNode, Slot00 to Slot24, gap000, gap00, owner, root, tree, strings, searchAll, text: GUESS(low)
// middleHigh: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    const char* text;
};

class FixedStrings
{
public:
    // the shared table of node names, created on first use
    static FixedStrings* Instance1544f0();

    std::uint8_t gap000[0xB0];
    // 0xB0
    BSFixedString weaponNodeName;
};

class NiAVObject
{
public:
    NiAVObject* LookupBoneNodeByName(const BSFixedString& name, bool searchAll);
};

class NiNode : public NiAVObject
{
};

class BSFadeNode : public NiNode
{
public:
    void FindScabbardNode();
};

// the object whose loaded 3D is searched for the node by name; its class is not known
class NodeTree721370
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    // slot 0x25
    virtual NiAVObject* FindNamedNode(const BSFixedString& name);
};

class NodeOwner721370
{
public:
    std::uint8_t gap00[0xC0];
    // 0xC0
    NodeTree721370* node3D;
};

class MiddleHighProcessData
{
public:
    std::uint8_t gap000[0x148];
    // 0x148
    NiAVObject* unk148;
};

class ActorProcess
{
public:
    // Looks the weapon node up in the owner's 3D, or else in the given root, keeps it in the
    // middle-high data and refreshes its scabbard node.
    void RefreshWeaponNode721370(NodeOwner721370* owner, NiAVObject* root);

    std::uint64_t gap00;
    // 0x08
    MiddleHighProcessData* middleHigh;
};
static_assert(0x08 == offsetof(ActorProcess, middleHigh), "middle-high data at 0x08");
