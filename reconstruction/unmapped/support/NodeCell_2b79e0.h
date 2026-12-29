// Source exposure: mixed (CrashLogger PDB names; community declarations and sibling source through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; one helper adapted as the line below says; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UpdateManagedNodesJob: CRASHLOGGER_PDB(59818@2026.10.24)
// BSHandleRefObject, NiPointer, BSPointerHandle, HandleManager17ebe0: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of TESForm
// UpdateRef, g_updateTime219e5f0: GUESS(low); as in unmapped/support/AnimatedRefJob2b7c40.h
// AutoMemContext, g_memoryContext_tls_0x768: from bscore/AutoMemContext.h, labelled there
// NodeCell_2b79e0, NodeCellData_2b79e0, NodeRefHandle_2b79e0, NodeRef_2b79e0, NodeRefBase_2b79e0, NodeRefPointer_2b79e0, NodeRefArgument_2b79e0, Attach, ptr, Function2b9750, Function2ba000, UpdateAnimatedRefs, loadedData, animatedRefs, handle, kCellContext, unk000, unk00, unk1C, a_delta, a_data, a_handle, a_ref, a_other, a_object, count, i, ref, refs, context: GUESS(low) STANDIN; the cell class of the caller is skyrim_shared/world/GridCellArray.h's TESObjectCELL
// BSTArray: from bscore/BSTArray_ce0980.h; RemoveFast, a_array, a_index, a_count, tail, moved: as in the merged bscore/BSTArray_4c9920.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:79 (RemoveFast, through the merged bscore/BSTArray_4c9920.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0980.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

extern float g_updateTime219e5f0;  // data at 0x219e5f0

// The first base of a reference, which is a form. Partial view.
class NodeRefBase_2b79e0
{
public:
    virtual ~NodeRefBase_2b79e0();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint32_t unk1C;            // 1C
};

// guess: an animated object reference; the code uses its count only.
class NodeRef_2b79e0 : public NodeRefBase_2b79e0, public BSHandleRefObject
{
};

using NodeRefHandle_2b79e0 = BSPointerHandle<NodeRef_2b79e0>;

// Holds the reference that a handle names.
class NodeRefPointer_2b79e0 : public NiPointer<NodeRef_2b79e0>
{
public:
    explicit NodeRefPointer_2b79e0(NodeRefHandle_2b79e0& a_handle) { HandleManager17ebe0<NodeRef_2b79e0>::GetSmartPointer(a_handle, *this); }
};

// A reference handed to a function, with a count of its own.
class NodeRefArgument_2b79e0
{
public:
    // NOTE: original sets the pointer and then attaches it, which sets it again, like AttachedReference of the merged
    // header bscore/CountedReference.h.
    NodeRefArgument_2b79e0(const NodeRefPointer_2b79e0& a_ref) : ptr(a_ref.get()) { Attach(a_ref.get()); }
    NodeRefArgument_2b79e0(const NodeRefArgument_2b79e0& a_other) : ptr(a_other.ptr) { Attach(a_other.ptr); }
    ~NodeRefArgument_2b79e0()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Takes one more count on the reference and keeps the pointer.
    void Attach(NodeRef_2b79e0* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        ptr = a_object;
    }

    NodeRef_2b79e0* ptr;  // 00
};

// Takes elements out of an array; elements from its end move into the gap. The merged bscore/BSTArray_4c9920.h has this
// function for an array type that does not go together with bscore/BSTArray_ce0980.h.
template <class T>
inline void RemoveFast(BSTArray<T>& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t tail = a_array.size() - a_index - a_count;
    const std::uint32_t moved = tail < a_count ? tail : a_count;
    a_array.MoveItems(a_array.data(), a_index, a_array.size() - moved, moved, sizeof(T));
    a_array._size -= a_count;
}

// What a cell has while it is loaded.
struct NodeCellData_2b79e0
{
    std::uint8_t                   unk00[0x40];   // 00
    BSTArray<NodeRefHandle_2b79e0> animatedRefs;  // 40
};
static_assert(offsetof(NodeCellData_2b79e0, animatedRefs) == 0x40, "NodeCellData_2b79e0::animatedRefs offset");

// A cell, as far as this job needs it.
class NodeCell_2b79e0
{
public:
    void Function2b9750(float a_delta);  // callee at 0x2b9750
    void Function2ba000(float a_delta);  // callee at 0x2ba000

    // guess: updates one reference.
    void UpdateRef(float a_delta, NodeRefArgument_2b79e0 a_ref);  // callee at 0x2b9e10

    // Updates every animated reference of the loaded cell and drops the handles that name nothing any more.
    void UpdateAnimatedRefs(float a_delta)
    {
        if (loadedData) {
            AutoMemContext context(kCellContext);
            std::uint32_t  count = loadedData->animatedRefs.size();
            std::uint32_t  i = 0;
            while (i < count) {
                const NodeRefPointer_2b79e0 ref(loadedData->animatedRefs[i]);
                if (ref) {
                    UpdateRef(a_delta, ref);
                    ++i;
                } else {
                    BSTArray<NodeRefHandle_2b79e0>& refs = loadedData->animatedRefs;
                    RemoveFast(refs, i, 1);
                    --count;
                }
            }
        }
    }

    static constexpr std::uint32_t kCellContext = 0x6A;

    std::uint8_t         unk000[0x130];  // 000
    NodeCellData_2b79e0* loadedData;     // 130
};
static_assert(offsetof(NodeCell_2b79e0, loadedData) == 0x130, "NodeCell_2b79e0::loadedData offset");

// The work of one cell in the list of jobs.
void UpdateManagedNodesJob(void* a_data);  // compared: 0x2b79e0
