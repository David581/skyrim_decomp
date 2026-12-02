// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkNiTriStripsShape, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// hkNiTriStripsShapeBase, hkNiTriStripsShapeSecondBase, unk08, unk10, unk18: GUESS(low)
#pragma once

#include <cstdint>

class hkNiTriStripsShapeBase
{
public:
    virtual ~hkNiTriStripsShapeBase();  // 00
    std::uint64_t unk08;                // 08
    std::uint64_t unk10;                // 10
    std::uint64_t unk18;                // 18
};
static_assert(sizeof(hkNiTriStripsShapeBase) == 0x20, "hkNiTriStripsShapeBase size");

class hkNiTriStripsShapeSecondBase
{
public:
    virtual ~hkNiTriStripsShapeSecondBase();  // 00
};

class hkNiTriStripsShape : public hkNiTriStripsShapeBase, public hkNiTriStripsShapeSecondBase
{
public:
    hkNiTriStripsShape();
    virtual ~hkNiTriStripsShape();
};
