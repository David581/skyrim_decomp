// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; a sibling body named in the header, found by the origin check after drafting; the pinned image listing; bscore/AutoMemContext.h, gamebryo/nimain/BSMultiBoundAABB_fce760.h, gamebryo/nimain/BSMultiBound_fcdb70.h, gamebryo/nimain/NiNode_ee1330.h, gamebryo/nimain/NiPointer.h, bscore/MemoryManager.h, skyrim_shared/saveload/BGSSaveLoadGame_617030.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 (similar body: TESObjectCELL::IsInteriorCell, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// 0x2bd4b0 TESObjectCELL::GetOrCreateCell3D
// Adapted bodies: none
// TESObjectCELL::GetOrCreateCell3D: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundNode: EXE_RTTI STANDIN; main has its constructor in gamebryo/nimain/BSMultiBoundNode_ff2c90.h, which declares NiRefObject again, and its members in gamebryo/nimain/HighActorCuller_73c350.h, which declares BSMultiBoundShape again; neither compiles beside BSMultiBoundAABB_fce760.h
// BSMultiBoundNode::multiBound, ::cullingMode, ::lastAccumTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPortalGraph: EXE_RTTI STANDIN; gamebryo/nimain/BSPortalGraph_fda2d0.h and BSPortalGraph_fdadd0.h and unmapped/support/ShadowSceneNode_150e500.h have no NiRefObject base, constructor or portalSharedNode; bsshader/ShadowSceneNode.h and bsscript/TESWorldSpace_30b630.h declare NiRefObject or MemoryManager again
// BSPortalGraph::portalSharedNode, ::cellID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundNode::BSMultiBoundNode, BSPortalGraph::BSPortalGraph, BSPortalGraph::operator new, a_size, BSPortalGraph::unk10, ::unk78, kText_1824538, kText_17f4130, kCell3DMemoryContext, kPortalGraphMemoryContext, kCellStateBuilding3D, kCellStateHas3D, kSaveLoadSkipMask, a_x, a_y, context, result, sceneRoot, root, bound, box, center, childNode0, childNode1, childNode2, childNode3, dynamicNode, i, childNode5, childNode6, childNode7, childNode8, childNode9, childNode10, childNode9Ref, childNode10Ref, quadNode, quadBound, s_dynamicNodeName, updateData, wasClear, SetThreadFlag, a_set, data, graph, sharedNode: GUESS(low)
// TESObjectCELL, LOADED_CELL_DATA, EXTERIOR_DATA, INTERIOR_DATA, TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views. Main has them in skyrim_shared/world/TESObjectCELL.h, whose LOADED_CELL_DATA lacks the first members; their NiPointer type needs gamebryo/nimain/NiPointer.h, and including that there defines NiRefObject a second time in the accepted unit BSLimbIKModifierUtility_5527d0
// TESObjectCELL::formID, ::GetFormID, ::cellFlags, ::cellState, ::cellData, ::worldSpace, ::loadedData, ::IsInteriorCell, TESObjectCELL::CellData, exterior, interior, EXTERIOR_DATA::worldX, ::worldY, LOADED_CELL_DATA::portalGraph, ::cell3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::GetExteriorData, ::GetWorldCoordinates, ::GetCell3D, ::GetPortalGraph, ::UseWorldSpacePortalGraph, ::Function2cbf50, ::Function2dac90, ::Function2c7d20, TESWorldSpace::Function30f620, TESObjectCELL::unk000, ::unk018, ::unk042, ::unk045, ::unk046, ::unk047, ::unk070, LOADED_CELL_DATA::unk10, ::unk18, EXTERIOR_DATA::unk00: GUESS(low)
// g_unk31def28, g_identityMatrix20ced98, g_saveLoadGame3223e18, gFlags_tls_0x670: GUESS(low); named as in the merged units that use them
#pragma once

// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// BSMultiBoundAABB, SetCenter, size: from gamebryo/nimain/BSMultiBoundAABB_fce760.h, labelled there
// BSNiNode, BSMultiBound, BSCPCullingType, kAllPass: from gamebryo/nimain/BSMultiBound_fcdb70.h, labelled there
// NiPoint3, NiMatrix3, NiNode, NiUpdateData, TestBit, BSFixedString, AttachChild, SetAlwaysDraw, SetAppCulled, SetFixedBound, SetMaterialsApplied, SetName, SetSize, UpdateObjectUpwards, NiAVObject, ZERO, children, flags, kNoDismemberValidity, local, rotate, translate, x, y, z: from gamebryo/nimain/NiNode_ee1330.h, labelled there
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// BGSSaveLoadGame, Function615af0, flags340: from skyrim_shared/saveload/BGSSaveLoadGame_617030.h, labelled there
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
// TESObjectCELL::FindParentMultiBoundNode, ::GetMultiBoundNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared there in src/f4staging/f4blk_1403e0000_2_f2.cpp:205
// TESObjectCELL::Function2cb160: GUESS(low); the name of the merged unmapped/support/Obj2cb160.h, which returns the map as an untyped pointer; Fallout 4 calls it GetMultiboundRefMap
// NiTMap, BSPointerHandle, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the type of LOADED_CELL_DATA::multiboundRefMap there; skyrim_shared/world/TESObjectCELL_2daa80.h defines them
// MultiBoundRefMap, a_reference, a_handle: GUESS(low)
#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/BSMultiBoundAABB_fce760.h"
#include "../../gamebryo/nimain/NiNode_ee1330.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "../saveload/BGSSaveLoadGame_617030.h"

class BSMultiBoundNode;
class BSPortalGraph;
class TESObjectREFR;
struct INTERIOR_DATA;

template <class T>
class BSPointerHandle;

template <class Key, class T>
class NiTMap;

// The multi-bound nodes of the references that have one.
using MultiBoundRefMap = NiTMap<BSPointerHandle<TESObjectREFR>, NiPointer<BSMultiBoundNode>>;

// The place of an exterior cell in its world space.
struct EXTERIOR_DATA {
    std::uint8_t unk00[0x18];  // 00
    float        worldX;       // 18
    float        worldY;       // 1C
};

class TESWorldSpace {
public:
    void Function30f620();  // callee at 0x30f620, declared only
};

// What a cell holds only while it is loaded.
struct LOADED_CELL_DATA {
    NiPointer<BSPortalGraph> portalGraph;  // 00
    NiPointer<NiNode>        cell3D;       // 08
    NiPointer<NiNode>        unk10;        // 10
    NiPointer<NiNode>        unk18;        // 18
};

class TESObjectCELL {
public:
    union CellData {
        EXTERIOR_DATA* exterior;
        INTERIOR_DATA* interior;
    };

    // The form id, at the place where TESForm keeps it.
    std::uint32_t  GetFormID() const { return formID; }
    bool           IsInteriorCell() const;
    EXTERIOR_DATA* GetExteriorData() const;
    void           GetWorldCoordinates(float& a_x, float& a_y) const;
    NiNode*        GetCell3D() const;
    void           UseWorldSpacePortalGraph();
    BSPortalGraph* GetPortalGraph();
    NiNode*        GetOrCreateCell3D();
    void           Function2cbf50();  // callee at 0x2cbf50, declared only
    void           Function2dac90();  // callee at 0x2dac90, declared only
    void           Function2c7d20();  // callee at 0x2c7d20, declared only

    BSMultiBoundNode* FindParentMultiBoundNode(TESObjectREFR* a_reference);              // compared: 0x2daa80
    BSMultiBoundNode* GetMultiBoundNode(BSPointerHandle<TESObjectREFR> a_handle);        // callee at 0x2da8d0, declared only
    MultiBoundRefMap* Function2cb160() const;                                            // callee at 0x2cb160, declared only

    std::uint8_t      unk000[0x14];  // 000
    std::uint32_t     formID;        // 014
    std::uint8_t      unk018[0x28];  // 018
    std::uint16_t     cellFlags;     // 040
    std::uint8_t      unk042[2];     // 042
    std::uint8_t      cellState;     // 044
    std::uint8_t      unk045;        // 045
    std::uint8_t      unk046;        // 046
    std::uint8_t      unk047[0x21];  // 047
    CellData          cellData;      // 068
    std::uint8_t      unk070[0xB8];  // 070
    TESWorldSpace*    worldSpace;    // 128
    LOADED_CELL_DATA* loadedData;    // 130
};
static_assert(offsetof(TESObjectCELL, formID) == 0x14, "TESObjectCELL::formID offset");
static_assert(offsetof(TESObjectCELL, cellData) == 0x68, "TESObjectCELL::cellData offset");
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "TESObjectCELL::loadedData offset");

// A node that is drawn or left out as a whole, by the bound it carries.
class BSMultiBoundNode : public BSNiNode
{
public:
    BSMultiBoundNode();  // callee at 0xff2c90, declared only

    NiPointer<BSMultiBound> multiBound;     // 128
    BSCPCullingType         cullingMode;    // 130
    float                   lastAccumTime;  // 134
};
static_assert(offsetof(BSMultiBoundNode, multiBound) == 0x128, "BSMultiBoundNode::multiBound offset");
static_assert(sizeof(BSMultiBoundNode) == 0x138, "BSMultiBoundNode size");

// The rooms and portals of one loaded cell.
class BSPortalGraph : public NiRefObject
{
public:
    // Takes the memory from the game's own heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSPortalGraph();  // callee at 0xfd9ac0, declared only

    std::uint8_t      unk10[0x60];       // 10
    NiPointer<NiNode> portalSharedNode;  // 70
    std::uint8_t      unk78[0x48];       // 78
    std::uint32_t     cellID;            // C0
};
static_assert(offsetof(BSPortalGraph, portalSharedNode) == 0x70, "BSPortalGraph::portalSharedNode offset");
static_assert(sizeof(BSPortalGraph) == 0xC8, "BSPortalGraph size");

extern std::uint32_t g_unk31def28;  // one bit for each child node of a cell; a set bit hides the node
extern const NiMatrix3 g_identityMatrix20ced98;
extern BGSSaveLoadGame* g_saveLoadGame3223e18;
extern __declspec(thread) std::uint32_t gFlags_tls_0x670;  // flags of the running thread

extern const char kText_1824538[];  // the name of the dynamic node
extern const char kText_17f4130[];  // the name of the shared portal node

// Memory contexts of the scene graph and of the portal graph of a cell.
constexpr std::uint32_t kCell3DMemoryContext = 0x6A;
constexpr std::uint32_t kPortalGraphMemoryContext = 0x1A;

// Values of TESObjectCELL::cellState while the scene graph is built and once it is there.
constexpr std::uint8_t kCellStateBuilding3D = 3;
constexpr std::uint8_t kCellStateHas3D = 4;

// Bits of BGSSaveLoadGame::flags340 with which the call into the save game is left out.
constexpr std::uint32_t kSaveLoadSkipMask = 0x12;

// Sets or clears bit 0 of the running thread's flags.
inline void SetThreadFlag(bool a_set)
{
    if (a_set) {
        gFlags_tls_0x670 |= 1;
    } else {
        gFlags_tls_0x670 &= ~1u;
    }
}

// True for a cell without a place in a world space.
inline bool TESObjectCELL::IsInteriorCell() const
{
    return (cellFlags & 1) != 0;
}

// The exterior data, or null for an interior cell.
inline EXTERIOR_DATA* TESObjectCELL::GetExteriorData() const
{
    return IsInteriorCell() ? nullptr : cellData.exterior;
}

// The world coordinates of an exterior cell; zero for an interior one.
inline void TESObjectCELL::GetWorldCoordinates(float& a_x, float& a_y) const
{
    if (const EXTERIOR_DATA* data = GetExteriorData()) {
        a_x = data->worldX;
        a_y = data->worldY;
    } else {
        a_x = 0.0f;
        a_y = 0.0f;
    }
}

// The root of the cell's scene graph, or null while the cell is not loaded.
inline NiNode* TESObjectCELL::GetCell3D() const
{
    NiNode* result = nullptr;
    if (loadedData) {
        result = loadedData->cell3D;
    }
    return result;
}

// Leaves the portal graph to the world space: has the world space make one when it has none (guess; its function is
// declared only), and lets go of any graph of the cell's own.
inline void TESObjectCELL::UseWorldSpacePortalGraph()
{
    worldSpace->Function30f620();
    loadedData->portalGraph = nullptr;
}

// The portal graph of the loaded cell, or null for a cell without one of its own. An interior cell makes one when it is
// missing; any other cell leaves that to its world space.
inline BSPortalGraph* TESObjectCELL::GetPortalGraph()
{
    AutoMemContext context(kPortalGraphMemoryContext);
    if (!loadedData->portalGraph) {
        if (IsInteriorCell()) {
            loadedData->portalGraph = new BSPortalGraph;
            loadedData->portalGraph->cellID = GetFormID();
        } else {
            UseWorldSpacePortalGraph();
        }
    }
    return loadedData->portalGraph;
}
