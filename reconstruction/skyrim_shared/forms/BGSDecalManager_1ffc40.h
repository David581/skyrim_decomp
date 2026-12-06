// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSDecalManager, BGSDecalNode, BSGeometry, BSShaderProperty, BSFadeNode, NiAVObject, NiNode: EXE_RTTI
// parent, shaderProperty, skinInstance, fadeNode: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSDecalManager::Function1ffc40, BGSDecalManager::Function1ff700, BGSDecalNode::Function2033b0, NiSkinInstance, unk08, unk38, unk110, unk120, unk138, unk00, unk68: GUESS(low)
#pragma once

#include <cstdint>

class NiNode
{
};

class BSFadeNode : public NiNode
{
};

class NiSkinInstance;
class BGSDecalNode;
class BSGeometry;

class NiAVObject
{
public:
    virtual ~NiAVObject();

    // 08
    std::uint8_t unk08[0x28];
    // 30
    NiNode* parent;
    // 38
    std::uint8_t unk38[0xD8];
};
static_assert(0x110 == sizeof(NiAVObject), "scene object base ends where the geometry fields begin");

class BSShaderProperty
{
public:
    // 00
    std::uint8_t unk00[0x60];
    // 60
    BSFadeNode* fadeNode;
    // 68
    std::uint8_t unk68[0x20];
};

class BSGeometry : public NiAVObject
{
public:
    // 110
    std::uint8_t unk110[0x10];
    // 120
    void* unk120;
    // 128
    BSShaderProperty* shaderProperty;
    // 130
    NiSkinInstance* skinInstance;
    // 138
    std::uint8_t unk138[0x20];
};

class BGSDecalNode
{
public:
    void Function2033b0(BSGeometry* geometry);
};

class BGSDecalManager
{
public:
    // Finds or creates the decal node for a piece of geometry and hands the geometry to it.
    void Function1ffc40(BSGeometry* geometry);  // compared: 0x1ffc40

    BGSDecalNode* Function1ff700(NiNode* node, bool skinned);
};
