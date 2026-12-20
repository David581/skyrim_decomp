// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the allocation form follows the matched factory 0xf194a0 (reconstruction/gamebryo/nimain/NiTriStrips_f194a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTriStrips, NiTriStrips::NiTriStrips, NiTriBasedGeom, NiTriStripsData, NiTriStripsData::NiTriStripsData, NiTriBasedGeomData, NiGeometryData: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiTriBasedGeom::NiTriBasedGeom: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10, unk70, unk72, unk78, unk80, a_size, a_vertexCount, a_vertexArray, a_secondArray, a_countA, a_countB, a_arrayA, a_arrayB, a_data: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitristrips.cpp:5 (opened during the second pass after this draft was written; it holds only the default constructor, not this one; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "MemoryManager.h"
#include "NiObject.h"

class NiGeometryData : public NiObject
{
public:
    std::uint8_t unk10[0x60];  // 10
};

class NiTriBasedGeomData : public NiGeometryData
{
public:
    // 70
    std::uint16_t unk70;
    // 72
    std::uint8_t unk72[0x6];
};

class NiTriStripsData : public NiTriBasedGeomData
{
public:
    // The engine heap; the constructor of the owner tests the allocation.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiTriStripsData(std::uint16_t a_vertexCount, const void* a_vertexArray, const void* a_secondArray, std::uint16_t a_countA, std::uint16_t a_countB, const void* a_arrayA, const void* a_arrayB);

    void* unk78;  // 78
    void* unk80;  // 80
};
static_assert(sizeof(NiTriStripsData) == 0x88, "the allocation size the constructor requests");

class NiTriBasedGeom : public NiObject
{
public:
    NiTriBasedGeom(NiTriBasedGeomData* a_data);

    std::uint8_t unk10[0x128];  // 10
};

class NiTriStrips : public NiTriBasedGeom
{
public:
    NiTriStrips(std::uint16_t a_vertexCount, const void* a_vertexArray, const void* a_secondArray, std::uint16_t a_countA, std::uint16_t a_countB, const void* a_arrayA, const void* a_arrayB);  // compared: 0xf19870
};
