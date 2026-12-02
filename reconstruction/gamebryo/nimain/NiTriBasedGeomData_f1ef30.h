// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiObject, NiGeometryData, NiTriBasedGeomData, IsEqual, numTriangles: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiObject;

class NiGeometryData {
public:
    bool IsEqual(NiObject* object);

    std::uint64_t unk00;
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
};
static_assert(sizeof(NiGeometryData) == 0x68, "NiGeometryData size mismatch");

class NiTriBasedGeomData : public NiGeometryData {
public:
    bool IsEqual(NiObject* object);

    std::uint16_t numTriangles;
};
static_assert(offsetof(NiTriBasedGeomData, numTriangles) == 0x68, "NiTriBasedGeomData::numTriangles offset mismatch");
