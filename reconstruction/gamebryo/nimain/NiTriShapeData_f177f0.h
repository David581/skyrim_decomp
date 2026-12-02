// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; class names from the CrashLogger PDB.
// NiTriBasedGeomData, NiTriShapeData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTriBasedGeomData::NiTriBasedGeomData, ~NiTriBasedGeomData, NiTriShapeData::NiTriShapeData, ~NiTriShapeData, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk74, unk78: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiTriBasedGeomData
{
public:
    NiTriBasedGeomData();
    virtual ~NiTriBasedGeomData();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
};
static_assert(sizeof(NiTriBasedGeomData) == 0x70, "NiTriBasedGeomData size");

class NiTriShapeData : public NiTriBasedGeomData
{
public:
    NiTriShapeData();
    ~NiTriShapeData() override;

    std::uint32_t unk70;
    std::uint32_t unk74;
    std::uint64_t unk78;
};
static_assert(offsetof(NiTriShapeData, unk70) == 0x70, "unk70 offset");
static_assert(offsetof(NiTriShapeData, unk78) == 0x78, "unk78 offset");
