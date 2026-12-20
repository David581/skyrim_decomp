// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GMatrix2D, GMatrix2D::data: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// PrependMatrix, GMatrix2D::operator=: GUESS(low)
// DisplayObjectBase: STANDIN GUESS(low)
// DisplayObjectBase::GetWorldMatrix, DisplayObjectBase::parent, DisplayObjectBase::matrix: GUESS(low)
// unk00, unk38: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct GMatrix2D {
    // Copies each element in turn.
    GMatrix2D& operator=(const GMatrix2D& other)
    {
        data[0][0] = other.data[0][0];
        data[0][1] = other.data[0][1];
        data[1][0] = other.data[1][0];
        data[1][1] = other.data[1][1];
        data[2][0] = other.data[2][0];
        data[2][1] = other.data[2][1];
        return *this;
    }

    float data[3][2];
};
static_assert(sizeof(GMatrix2D) == 0x18, "GMatrix2D size");

// Combines the target matrix with another (external).
void PrependMatrix(GMatrix2D* target, const GMatrix2D& other);  // external

class DisplayObjectBase {
public:
    // Writes the matrix composed down the parent chain into out.
    void GetWorldMatrix(GMatrix2D* out) const;  // compared: 0xd35960

    std::uint8_t unk00[0x30];
    DisplayObjectBase* parent;
    std::uint8_t unk38[0x20];
    GMatrix2D matrix;
};
static_assert(offsetof(DisplayObjectBase, parent) == 0x30, "parent sits at 0x30");
static_assert(offsetof(DisplayObjectBase, matrix) == 0x58, "matrix sits at 0x58");
