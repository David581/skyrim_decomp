// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// DisplayObjectBase: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GMatrix2D: STANDIN GUESS(low)
// DisplayObjectBase::GetRootRelativeMatrix, DisplayObjectBase::parent, DisplayObjectBase::matrix, GMatrix2D::Prepend, GMatrix2D::SetIdentity, GMatrix2D::data, out, other, unk00, unk38: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct GMatrix2D {
    // Combines this matrix with another.
    void Prepend(const GMatrix2D& other);  // external

    // Resets this matrix to the identity transform.
    void SetIdentity();  // external

    float data[3][2];
};
static_assert(sizeof(GMatrix2D) == 0x18, "GMatrix2D size is 0x18");

class DisplayObjectBase {
public:
    // Writes the matrix composed down the parent chain into out.
    void GetRootRelativeMatrix(GMatrix2D* out) const;  // compared: 0xd33ca0

    std::uint8_t       unk00[0x30];
    DisplayObjectBase* parent;
    std::uint8_t       unk38[0x20];
    GMatrix2D          matrix;
};
static_assert(offsetof(DisplayObjectBase, parent) == 0x30, "parent sits at 0x30");
static_assert(offsetof(DisplayObjectBase, matrix) == 0x58, "matrix sits at 0x58");
