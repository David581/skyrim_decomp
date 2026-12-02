// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSMeshLODTriShape, BSTriShape: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, field108, unk109, field150: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSTriShape {
public:
    BSTriShape();
    virtual ~BSTriShape();

    std::uint8_t unk08[0x100];
    std::uint8_t field108;
    std::uint8_t unk109[0x47];
    std::uint8_t field150;
};

static_assert(offsetof(BSTriShape, field108) == 0x108, "BSTriShape::field108 offset mismatch");
static_assert(offsetof(BSTriShape, field150) == 0x150, "BSTriShape::field150 offset mismatch");

class BSMeshLODTriShape : public BSTriShape {
public:
    BSMeshLODTriShape();
};
