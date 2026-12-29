// Source exposure: mixed (sibling source; community headers; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and a merged unit, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_f_o2.cpp:266 NavMesh::FixPortalsFromNavMeshDeletion
// Adapted bodies: NavmeshPtr from the second cited sibling line (CC0-1.0); BSNavmeshInfo::GetAdjacentMeshID, from the merged skyrim_shared/pathfinding/NavMeshInfoMap_4c5190.h; the sibling has a longer one at line 147 of the cited file (CC0-1.0)
// NavMesh, BSNavmesh and their methods: from skyrim_shared/pathfinding/NavMesh_4bc2b0.h; BSPathingCell, BSPathingDoor, Pathing: from skyrim_shared/pathfinding/PathingDoor_4e1950.h; labelled there
// NavmeshPtr, NavmeshPtr::pointer, previous: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_f_o2.cpp:226 NavmeshPtr (CC0-1.0)
// TESForm, NiPoint3, BSTSmartPointer: from bsscript/Actor_6c5220.h; OwningArray5b6ed0: from bscore/OwningArray5b6ed0.h; labelled there
// BSNavmeshInfo, navMeshID, approxLocation, connectedDoorsArray, adjacentMeshesArray, connectedDoorCount, adjacentMeshCount, preferredPercent, navMesh, bounds, pathingCell, preferredStartIndex, uiFlags: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the merged headers with this class bring another TESForm or NiPoint3
// BSCompressedNavmeshBounds: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// NavMeshInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetAdjacentMeshID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_index, a_mesh, unk43: GUESS(low)
// RemoveAdjacentMeshByIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged unmapped/support/FreeFunction_11eabd0.h has it as the free function Function11eabd0 with a stand-in for the object
// NavMeshInfoMap, BSNavmeshInfoMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// GetNavMeshInfoFixID, GetNavmeshInfo, GetAllNavMeshInfo, a_id, a_results: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NavmeshInfoArray: GUESS(low); as in the merged NavMeshInfoMap_4c5190.h
// TES: STANDIN EXE_RTTI; partial view, the shared skyrim_shared/world/TES_262530.h brings another BSTArray
// GetNavMeshInfoMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_tes32303b8, g_navmeshInfoMap31ecc58: GUESS(low); the names merged units use
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/OwningArray5b6ed0.h"
#include "bsscript/Actor_6c5220.h"
#include "skyrim_shared/pathfinding/NavMesh_4bc2b0.h"
#include "skyrim_shared/pathfinding/PathingDoor_4e1950.h"

struct BSCompressedNavmeshBounds;

// Keeps a loaded mesh alive while it is changed. The shared BSTSmartPointer has no assignment from a plain pointer.
template <class T>
class NavmeshPtr
{
public:
    NavmeshPtr() :
        pointer(nullptr)
    {}

    ~NavmeshPtr()
    {
        if (pointer) {
            BSTSmartPointerIntrusiveRefCount<T>::Release(pointer);
        }
    }

    NavmeshPtr(const NavmeshPtr&) = delete;
    NavmeshPtr& operator=(const NavmeshPtr&) = delete;

    // Holds another mesh, then lets go of the one before.
    NavmeshPtr& operator=(T* a_mesh)
    {
        if (a_mesh != pointer) {
            T* const previous = pointer;
            if (a_mesh) {
                BSTSmartPointerIntrusiveRefCount<T>::Acquire(a_mesh);
            }
            pointer = a_mesh;
            if (previous) {
                BSTSmartPointerIntrusiveRefCount<T>::Release(previous);
            }
        }
        return *this;
    }

    T* operator->() const { return pointer; }
    explicit operator bool() const { return pointer != nullptr; }

private:
    T* pointer;  // 00
};

// What the game knows about a navigation mesh that need not be loaded.
class BSNavmeshInfo
{
public:
    // Returns the ID of one neighbouring mesh, or 0 when there is none at the index.
    std::uint32_t GetAdjacentMeshID(std::uint16_t a_index) const
    {
        if (adjacentMeshesArray && a_index < adjacentMeshCount) {
            return adjacentMeshesArray[a_index];
        }
        return 0;
    }

    // Takes one neighbouring mesh out of the list.
    void RemoveAdjacentMeshByIndex(std::uint16_t a_index);  // callee at 0x11eabd0

    std::uint32_t                   navMeshID;            // 00
    NiPoint3                        approxLocation;       // 04
    BSTSmartPointer<BSPathingDoor>* connectedDoorsArray;  // 10
    std::uint32_t*                  adjacentMeshesArray;  // 18
    std::uint16_t                   connectedDoorCount;   // 20
    std::uint16_t                   adjacentMeshCount;    // 22
    float                           preferredPercent;     // 24
    BSNavmesh*                      navMesh;              // 28
    BSCompressedNavmeshBounds*      bounds;               // 30
    BSTSmartPointer<BSPathingCell>  pathingCell;          // 38
    std::uint16_t                   preferredStartIndex;  // 40
    std::uint8_t                    uiFlags;              // 42
    std::uint8_t                    unk43[5];             // 43
};
static_assert(offsetof(BSNavmeshInfo, adjacentMeshesArray) == 0x18, "BSNavmeshInfo::adjacentMeshesArray offset");
static_assert(offsetof(BSNavmeshInfo, navMesh) == 0x28, "BSNavmeshInfo::navMesh offset");
static_assert(sizeof(BSNavmeshInfo) == 0x48, "BSNavmeshInfo size");

// The game's kind of info; no member of its own is known.
class NavMeshInfo : public BSNavmeshInfo
{
};

// Infos that belong to the map; the list only frees its own storage.
using NavmeshInfoArray = OwningArray5b6ed0<BSNavmeshInfo*>;

// The engine's view of the map of all infos. Partial view: two more functions follow.
class BSNavmeshInfoMap
{
public:
    virtual ~BSNavmeshInfoMap();                                                // 00
    virtual BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id) = 0;         // 01
    virtual BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id) = 0;              // 02
    virtual void           GetAllNavMeshInfo(NavmeshInfoArray& a_results) = 0;  // 03
};

// The infos of all navigation meshes, as a form of the game. Partial view: its other base and its members are left out.
class NavMeshInfoMap : public TESForm, public BSNavmeshInfoMap
{
};

// The loaded part of the world. Partial view: only the function used here.
class TES
{
public:
    // The infos of all navigation meshes.
    NavMeshInfoMap* GetNavMeshInfoMap();  // callee at 0x1a9290
};

extern TES*              g_tes32303b8;             // data at 0x32303b8
extern BSNavmeshInfoMap* g_navmeshInfoMap31ecc58;  // data at 0x31ecc58
