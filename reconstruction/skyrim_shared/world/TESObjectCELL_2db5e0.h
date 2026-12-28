// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources that the included headers name, sibling sources among them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectCELL, TESWorldSpace, TES, NiAVObject, NiCamera, SceneGraph, AsFadeNode, BSFadeNode, currentFade, kHidden, kTopFadeNode, kIgnoreFade, worldSpace, camera: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, since the merged views of these classes bring a TESObjectREFR of their own
// TESWorldSpace::GetSkyCell: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFadeNode::nodeKind, BSFadeNode::kGridNodeKind, BSFadeNode::Function224ae0, a_gridSpan, a_includeObjectFade: GUESS(low); as in the merged gamebryo/nimain/BSFadeNode_224ae0.h
// gBGSSaveLoadGame, BGSSaveLoadGame, globalFlags: STANDIN GUESS(low); as in the merged skyrim_shared/saveload/BGSSaveLoadGame_618000.h
// TESObjectREFR, TESBoundObject, FormType: from TESObjectREFR_785fe0.h, labelled there
// TESObjectCELL::Function2db5e0, TESObjectCELL::HasFlag13, TestBit, TES::GetSkyCell, BSFadeNode::KeepFullStrength, BSFadeNode::MarkTopFadeNode, IsTreeLike, UpdateFade14e6a30, kObjectNodeKind, kTreeLODBit, kFlag13, kLoadingBit: GUESS(low)
// g_tes32303b8, g_worldSceneGraph3230740, g_objectFadeSpan207ba40, g_gridsToLoad2079eb0, g_stippleFade20d6cd0, g_flag219e5f6: GUESS(low)
// a_reference, a_instant, a_bits, a_bit, a_node, a_camera, fadeNode, objectSpan, skyCell, stippled, unk*, upperBits, usesStipple: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_785fe0.h"

class BSFadeNode;
class NiCamera;

inline bool TestBit(std::uint32_t a_bits, std::uint32_t a_bit)
{
    return ((a_bits >> a_bit) & 1) != 0;
}

class NiAVObject
{
public:
    enum Flag : std::uint32_t
    {
        kHidden = 1 << 0,
        kTopFadeNode = 1 << 14,
        kIgnoreFade = 1 << 15
    };

    virtual ~NiAVObject();             // 00
    virtual void        Slot01();      // 01
    virtual void        Slot02();      // 02
    virtual void        Slot03();      // 03
    virtual void        Slot04();      // 04
    virtual BSFadeNode* AsFadeNode();  // 05

    std::uint8_t  unk008[0xEC];  // 008
    std::uint32_t flags;         // 0F4
    std::uint8_t  unk0F8[0x18];  // 0F8
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");

class BSFadeNode : public NiAVObject
{
public:
    static constexpr std::uint8_t kObjectNodeKind = 6;
    static constexpr std::uint8_t kGridNodeKind = 0xA;

    void Function224ae0(float a_gridSpan, bool a_includeObjectFade);  // callee at 0x224ae0; guess: sets the distances over which the node fades

    // Shows the node at full strength, whatever its distance.
    void KeepFullStrength()
    {
        flags |= kIgnoreFade;
        currentFade = 1.0f;
    }
    // Shows the node at full strength and leaves the fading to the nodes above.
    void MarkTopFadeNode()
    {
        flags |= kTopFadeNode;
        currentFade = 1.0f;
    }

    std::uint8_t unk110[0x20];   // 110
    float        currentFade;    // 130
    std::uint8_t unk134[0x1F];   // 134
    std::uint8_t nodeKind : 4;   // 153, bits 0 to 3
    std::uint8_t upperBits : 4;  // 153, bits 4 to 7
    bool         usesStipple;    // 154
};
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "BSFadeNode::currentFade offset");
static_assert(offsetof(BSFadeNode, usesStipple) == 0x154, "BSFadeNode::usesStipple offset");

class TESObjectCELL;

class TESWorldSpace
{
public:
    TESObjectCELL* GetSkyCell();  // callee at 0x311640
};

// Partial view: the loaded world up to its world space.
class TES
{
public:
    // The sky cell of the world space the player is in, or nothing indoors.
    TESObjectCELL* GetSkyCell() const { return worldSpace ? worldSpace->GetSkyCell() : nullptr; }

    std::uint64_t  unk000[41];  // 000
    TESWorldSpace* worldSpace;  // 148
};
static_assert(offsetof(TES, worldSpace) == 0x148, "TES::worldSpace offset");

class BGSSaveLoadGame
{
public:
    static constexpr std::uint32_t kLoadingBit = 1;

    std::uint64_t unk000[104];  // 000
    std::uint32_t globalFlags;  // 340
};
static_assert(offsetof(BGSSaveLoadGame, globalFlags) == 0x340, "BGSSaveLoadGame::globalFlags offset");

class SceneGraph
{
public:
    std::uint64_t unk000[37];  // 000
    NiCamera*     camera;      // 128
};
static_assert(offsetof(SceneGraph, camera) == 0x128, "SceneGraph::camera offset");

class TESObjectCELL : public TESForm
{
public:
    BSFadeNode* Function2db5e0(TESObjectREFR* a_reference, bool a_instant);  // compared: 0x2db5e0

    static constexpr std::uint32_t kFlag13 = 13;

    bool HasFlag13() const { return TestBit(formFlags, kFlag13); }
};

constexpr std::uint32_t kTreeLODBit = 6;  // the flag of a base object that has a tree as its distant form

// Whether the object is a tree or has a tree as its distant form.
inline bool IsTreeLike(const TESBoundObject* a_object)
{
    return TestBit(a_object->formFlags, kTreeLODBit) || a_object->formType == FormType::Tree;
}

void UpdateFade14e6a30(BSFadeNode* a_node, NiCamera* a_camera, bool a_instant);  // callee at 0x14e6a30

extern TES*             g_tes32303b8;              // data at 0x32303b8
extern BGSSaveLoadGame* gBGSSaveLoadGame;          // data at 0x3223e18
extern SceneGraph*      g_worldSceneGraph3230740;  // data at 0x3230740
extern float            g_objectFadeSpan207ba40;   // data at 0x207ba40
extern std::uint32_t    g_gridsToLoad2079eb0;      // data at 0x2079eb0
extern bool             g_stippleFade20d6cd0;      // data at 0x20d6cd0
extern bool             g_flag219e5f6;             // data at 0x219e5f6
