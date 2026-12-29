// Source exposure: mixed (community headers; symbol tables; a similar body in the public sibling decompilation f4_decomp, named under Sibling source, no text taken from it; pinned-image analysis).
// Code origin: declarations and layout from community headers and pinned-image analysis.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_c_o2.cpp:691 resembles NiSkinData::operator new (no text was taken from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSkinData, NiSkinData::BoneData, NiSkinData::BoneVertData, NiSkinData::SaveBinary, ::skinPartition, ::rootParentToSkin, ::boneData, ::bones: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BoneData::skinToBone, ::bound, ::boneVertData, ::verts, BoneVertData::vert, ::weight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinPartition, NiTransform, NiMatrix3, NiPoint3, NiBound, NiStream, NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateObject, NiSkinData::operator new, a_size: GUESS(low)
// Functionf0e090, Functionf0e350, Functionf0e540, Functionf0e720, CompareBoneVertData: GUESS(low)
// NiSkinData::LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"
#include "gamebryo/nimain/NiTransform_f09600.h"
#include "gamebryo/nimain/NiSkinPartition_f06bd0.h"

class NiSkinData : public NiObject
{
public:
    struct BoneVertData
    {
        BoneVertData()
            : vert(0)
            , weight(0.0f)
        {}

        static void* operator new[](std::size_t a_size)
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        // The sized form: the array goes back with its size when a constructor of an element fails.
        static void operator delete[](void* a_ptr, std::size_t) noexcept
        {
            MemoryManager::Instance().Deallocate(a_ptr, false);
        }

        std::uint16_t vert;    // 00
        float         weight;  // 04
    };
    static_assert(sizeof(BoneVertData) == 0x08, "BoneVertData size");

    struct BoneData
    {
        BoneData();  // taken in by the function at 0xf0d710; defined in its header

        // Arrays come from the engine heap; throw() as for the object below.
        static void* operator new[](std::size_t a_size) throw()
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        void Functionf0e090();

        NiTransform   skinToBone;    // 00
        NiBound       bound;         // 34
        BoneVertData* boneVertData;  // 48
        std::uint16_t verts;         // 50
    };
    static_assert(sizeof(BoneData) == 0x58, "BoneData size");

    // The engine heap; the factory tests the allocation before constructing.
    // throw(): an allocation function declared throw() answers null when there is no memory, and new then tests the
    // answer before it runs the constructor; the merged gamebryo/nimain/NiUVData_f89950.h does the same.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiSkinData();            // part of the factory at 0xf0eab0, defined in its unit
    ~NiSkinData() override;  // 00

    // Builds an empty object.
    static NiObject* CreateObject();  // compared: 0xf0eab0

    void LoadBinary(NiStream& a_stream) override;  // 18, compared: 0xf0d710
    void SaveBinary(NiStream& a_stream) override;  // 1B

    static int __cdecl CompareBoneVertData(const void* a_lhs, const void* a_rhs);

    bool Functionf0e350(const std::int32_t* a_vertexMap);
    void Functionf0e540();
    void Functionf0e720();

    NiPointer<NiSkinPartition> skinPartition;     // 10
    NiTransform                rootParentToSkin;  // 18
    BoneData*                  boneData;          // 50
    std::uint32_t              bones;             // 58
};
static_assert(sizeof(NiSkinData) == 0x60, "NiSkinData size");
static_assert(offsetof(NiSkinData, boneData) == 0x50, "NiSkinData boneData offset");
