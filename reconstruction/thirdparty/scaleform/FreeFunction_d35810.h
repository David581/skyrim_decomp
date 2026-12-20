// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetWorldMatrix3D: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::GFx::DisplayObjectBase::GetWorldMatrix3D
// Functiond35810Mat, Functiond35810Node, m, unk00, parent: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Functiond35810Mat {
    float m[4][4];
};
static_assert(sizeof(Functiond35810Mat) == 0x40, "Functiond35810Mat size is 0x40");

struct Functiond35810Node {
    std::uint8_t unk00[0x30];
    Functiond35810Node* parent;
};
static_assert(offsetof(Functiond35810Node, parent) == 0x30, "parent sits at 0x30");

const Functiond35810Mat* Functiond35810GetLocal(const Functiond35810Node* node, Functiond35810Mat* local);
void Functiond35810Mul(
    Functiond35810Mat* out,
    const Functiond35810Mat* local,
    const Functiond35810Mat* parentWorld);

// Computes the node's world 3D transform matrix recursively from its parent chain.
void GetWorldMatrix3D(const Functiond35810Node* node, Functiond35810Mat* out);  // compared: 0xd35810
