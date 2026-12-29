// Source exposure: mixed (community declarations; sibling sources; merged units; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ArrowItem_18ab60::LoadGame, after the cited sibling body (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:1223
// ExtraAttachedArrows3D::DataItem::LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSLoadGameBuffer::ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged skyrim_shared/saveload/BGSLoadFormBuffer_5d84e0.h
// TESForm::LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArrowItem_18ab60, BGSLoadGameBuffer_18ab60, LoadFormPointer, LoadRotation, Function637eb0, Function637f50, NiNode_18ab60, a_*, index, elapsed, translate, rotate, scale, formID: GUESS(low)
// BGSLoadGameBuffer, ExtraAttachedArrows3D, BGSProjectile, NiNode: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/extradata/ExtraAttachedArrows3D_18a9c0.h"
#include "skyrim_shared/saveload/BGSLoadGameBuffer_18bda0.h"

// Finds a form by its number.
TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860

// The merged buffer with more methods.
class BGSLoadGameBuffer_18ab60 : public BGSLoadGameBuffer
{
public:
    bool ReadFormID(std::uint32_t& a_formID);                   // callee at 0x637ab0
    void Function637eb0(void* a_data, std::uint32_t a_size);    // callee at 0x637eb0; copies the bytes
    void Function637f50(void* a_data, std::uint32_t a_size);    // callee at 0x637f50; unpacks a rotation

    // Reads a rotation, which one save version stores packed.
    void LoadRotation(NiMatrix3& a_rotation)
    {
        if (GetVersion() != kHalfFloatVersion) {
            Function637eb0(&a_rotation, sizeof(a_rotation));
        } else {
            Function637f50(&a_rotation, sizeof(a_rotation));
        }
    }

    // Reads the number of a form and gives the form, if it is of the class.
    template <class T>
    T* LoadFormPointer()
    {
        std::uint32_t formID = 0;
        ReadFormID(formID);
        return dynamic_cast<T*>(LookupByID(formID));
    }
};

// The merged class with its constructor.
class NiNode_18ab60 : public NiNode
{
public:
    // Nodes live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit NiNode_18ab60(std::uint32_t a_childCapacity);  // callee at 0xee1940
};
static_assert(sizeof(NiNode_18ab60) == 0x128, "NiNode_18ab60 size");

// The merged arrow with one more method.
struct ArrowItem_18ab60 : public ExtraAttachedArrows3D::DataItem
{
    void LoadGame(BGSLoadGameBuffer_18ab60* a_buffer);  // compared: 0x18ab60
};
