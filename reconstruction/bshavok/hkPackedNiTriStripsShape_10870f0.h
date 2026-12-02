// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkPackedNiTriStripsShape, hkPackedNiTriStripsShape::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// hkPackedNiTriStripsShapeBase, hkPackedNiTriStripsShapeSecondBase, unk08: GUESS(low)
#pragma once

#include <cstdint>

class hkPackedNiTriStripsShapeBase
{
public:
    virtual ~hkPackedNiTriStripsShapeBase();  // 00
    std::uint64_t unk08[3];                   // 08
};
static_assert(sizeof(hkPackedNiTriStripsShapeBase) == 0x20, "hkPackedNiTriStripsShapeBase size");

class hkPackedNiTriStripsShapeSecondBase
{
public:
    virtual ~hkPackedNiTriStripsShapeSecondBase();  // 00
};

class hkPackedNiTriStripsShape : public hkPackedNiTriStripsShapeBase, public hkPackedNiTriStripsShapeSecondBase
{
public:
    hkPackedNiTriStripsShape();
    ~hkPackedNiTriStripsShape() override;  // 0x10870f0 (thunk from the secondary base), body in the .cpp
};
