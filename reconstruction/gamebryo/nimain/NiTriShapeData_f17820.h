// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiRefObject, GetGroup, SetGroup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiGeometryData, NiTriBasedGeomData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTriShapeData, NiTriShapeData::triList: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, NiTriShapeData::unk70, NiTriShapeData::pad74, NiFree: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/NiObject.h"

class NiGeometryData : public NiObject
{
public:
    // Only the size of the base geometry state matters to these functions.
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
};
static_assert(sizeof(NiGeometryData) == 0x68, "NiGeometryData size");

class NiTriBasedGeomData : public NiGeometryData
{
public:
    ~NiTriBasedGeomData() override;

    std::uint64_t unk68;  // 68
};
static_assert(sizeof(NiTriBasedGeomData) == 0x70, "NiTriBasedGeomData size");

void NiFree(void* a_memory);

class NiTriShapeData : public NiTriBasedGeomData
{
public:
    ~NiTriShapeData() override;

    std::uint32_t  unk70;          // 70
    std::uint8_t   pad74[4];       // 74
    std::uint16_t* triList;        // 78
};
static_assert(offsetof(NiTriShapeData, triList) == 0x78, "NiTriShapeData::triList offset");
static_assert(sizeof(NiTriShapeData) == 0x80, "NiTriShapeData size");
