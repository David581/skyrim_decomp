// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 and New Vegas sibling decompilations; further siblings through the included headers; community headers; CrashLogger PDB names; names of the 2013 symbol map in included headers).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; the names marked below were taken from it afterwards.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_4_f4.cpp:329
// ClearPortalGraph, multiboundRefMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the map is pMultiboundRefMap there
// TESWorldSpace, portalGraph, unk140, multiBoundNode, portalSharedNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view
// BSPortalGraph, BSMultiBound, BSMultiBoundNode, multiBound, NiTPointerMap, NiTMapBase, NiTMapItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ShadowSceneNode, ShadowSceneNode::portalGraph: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view
// ShadowSceneNode::ResetScene, a_portalGraph: GUESS(low); as in the merged bsshader/ShadowSceneNode_1511980.h
// g_shadowSceneNode: GUESS(low); the name of several merged units, data at 0x20d68b0
// KeyToHashIndex, IsKeysEqual: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// GetNext: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); in the map class there
// next, a_key, a_value, index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetFirst, FindNext, hashSize, hashTable, count, key, value, a_item, a_left, a_right: GUESS(low)
// scene, item, handle, node, reference, unk020, unk128: GUESS(low)
// TESForm, TESObjectREFR, ObjectRefHandle, RefPtr17ebe0, NiNode, NiPointer, NiRefObject: from the included headers, labelled there
#pragma once

#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../refs/TESObjectREFR_194880.h"

// How the rooms and portals of a place hang together. Only its count is used here.
class BSPortalGraph : public NiRefObject
{
};

// The shape of a node's bounds. Only its count is used here.
class BSMultiBound : public NiObject
{
};

// A node with bounds of its own. Partial view.
class BSMultiBoundNode : public NiNode
{
public:
    NiPointer<BSMultiBound> multiBound;  // 128
};
static_assert(offsetof(BSMultiBoundNode, multiBound) == 0x128, "BSMultiBoundNode::multiBound offset");

// The root of the lit scene. Partial view.
class ShadowSceneNode : public NiNode
{
public:
    void ResetScene(BSPortalGraph* a_portalGraph);  // callee at 0x1511980

    std::uint8_t   unk128[0x100];  // 128
    BSPortalGraph* portalGraph;    // 228
};
static_assert(offsetof(ShadowSceneNode, portalGraph) == 0x228, "ShadowSceneNode::portalGraph offset");

extern ShadowSceneNode* g_shadowSceneNode;  // data at 0x20d68b0

template <class Key, class T>
struct NiTMapItem
{
    NiTMapItem* next;   // 00
    Key         key;    // 08
    T           value;  // 10
};

// A hash table with a chain of items in each bucket.
template <class Key, class T>
class NiTMapBase
{
public:
    using Item = NiTMapItem<Key, T>;

    virtual ~NiTMapBase();                                   // 00
    virtual std::uint32_t KeyToHashIndex(Key a_key) const;   // 01
    virtual bool IsKeysEqual(Key a_left, Key a_right) const;  // 02

    // The first item, or nothing when the map is empty.
    Item* GetFirst() const
    {
        for (std::uint32_t index = 0; index < hashSize; ++index) {
            if (hashTable[index]) {
                return hashTable[index];
            }
        }
        return nullptr;
    }

    // Hands out the key and the value of an item and moves on to the next one.
    void GetNext(Item*& a_item, Key& a_key, T& a_value) const
    {
        const Item* const item = a_item;
        a_key = item->key;
        a_value = item->value;
        a_item = FindNext(item);
    }

    std::uint32_t hashSize;   // 08
    Item**        hashTable;  // 10
    std::uint32_t count;      // 18

private:
    // The item after another one, in its chain or in a later bucket.
    Item* FindNext(const Item* a_item) const
    {
        if (a_item->next) {
            return a_item->next;
        }
        for (std::uint32_t index = KeyToHashIndex(a_item->key) + 1; index < hashSize; ++index) {
            if (hashTable[index]) {
                return hashTable[index];
            }
        }
        return nullptr;
    }
};

template <class Key, class T>
class NiTPointerMap : public NiTMapBase<Key, T>
{
};

// A world. Partial view: what its portals need.
class TESWorldSpace : public TESForm
{
public:
    // Lets go of the portal graph and its nodes once nothing else holds the graph.
    void ClearPortalGraph();  // compared: 0x30fa00

    std::uint8_t                                                 unk020[0x110];     // 020
    NiPointer<BSPortalGraph>                                     portalGraph;       // 130
    NiTPointerMap<ObjectRefHandle, NiPointer<BSMultiBoundNode>>* multiboundRefMap;  // 138; the node of each reference
    void*                                                        unk140;            // 140
    NiPointer<NiNode>                                            multiBoundNode;    // 148
    NiPointer<NiNode>                                            portalSharedNode;  // 150
};
static_assert(offsetof(TESWorldSpace, portalGraph) == 0x130, "TESWorldSpace::portalGraph offset");
static_assert(offsetof(TESWorldSpace, portalSharedNode) == 0x150, "TESWorldSpace::portalSharedNode offset");
