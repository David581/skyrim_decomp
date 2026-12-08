// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSceneGraph, NiNode, NiAVObject, NiCamera: EXE_RTTI
// NiUpdateData::time, NiUpdateData::flags, BSSceneGraph::camera, BSSceneGraph::unk130, BSSceneGraph::unk138, NiAVObject::parent, NiNode::AttachChild, NiNode::children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); AttachChild is virtual slot 0x35
// NiAVObject::Update: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger PDB names the callee UpdateObjectUpwards with an address suffix
// BSSceneGraph::Functionff4af0, ChildArrayff4af0, FirstChild, Slot01..Slot34, used, unk08, unk10, unk18, unk20, unk28, unk38, unk40, unk110, entries, unk120, unk124, unk126, sceneCamera: GUESS(low)
// NiUpdateData: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class NiNode;

struct NiUpdateData
{
    NiUpdateData() : time(0.0f), flags(0) {}

    float time;
    std::uint32_t flags;
};

class NiAVObject
{
public:
    virtual ~NiAVObject();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();

    void Update(NiUpdateData& a_data);

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    NiNode* parent;
    std::uint64_t unk38;
};

struct ChildArrayff4af0
{
    void* unk110;
    NiAVObject** entries;
    std::uint16_t unk120;
    std::uint16_t used;
    std::uint16_t unk124;
    std::uint16_t unk126;
};

class NiNode : public NiAVObject
{
public:
    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvailable);

    // The first child, or null while the node has none.
    NiAVObject* FirstChild() const { return children.used == 0 ? nullptr : children.entries[0]; }

    std::uint8_t unk40[0xD0];
    ChildArrayff4af0 children;
};

class NiCamera : public NiAVObject
{
};

class BSSceneGraph : public NiNode
{
public:
    // Moves the camera under the first child when it hangs elsewhere, then refreshes it.
    void Functionff4af0();  // compared: 0xff4af0

    NiCamera* camera;
    void* unk130;
    bool unk138;
};
