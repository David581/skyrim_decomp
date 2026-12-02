// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiTriBasedGeom: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLines, unk08, unk150, unk151, unk158: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiTriBasedGeom {
public:
    NiTriBasedGeom();
    virtual ~NiTriBasedGeom();

    std::uint8_t unk08[0x148];
};

static_assert(sizeof(NiTriBasedGeom) == 0x150, "NiTriBasedGeom size mismatch");

class BSLines : public NiTriBasedGeom {
public:
    BSLines();

    std::uint8_t unk150;
    std::uint8_t unk151[0x7];
    std::uint32_t unk158;
};

static_assert(offsetof(BSLines, unk150) == 0x150, "BSLines::unk150 offset mismatch");
static_assert(offsetof(BSLines, unk158) == 0x158, "BSLines::unk158 offset mismatch");
