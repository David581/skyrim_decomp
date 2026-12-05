// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSSubIndexLandTriShape, BSSubIndexLandTriShape::BSSubIndexLandTriShape: CRASHLOGGER_PDB(59818@2026.10.24)
// LandTriShapeBase, unk08, unk150, unk151, unk178: GUESS(low)
#pragma once

#include <cstdint>

// Stand-in for the base class whose constructor the target calls first; its real name is unknown.
class LandTriShapeBase
{
public:
    LandTriShapeBase();
    virtual ~LandTriShapeBase();  // 00

    std::uint8_t unk08[0x148];  // 08: unknown fields named by their offsets
    std::uint8_t unk150;        // 150
    std::uint8_t unk151[0x27];  // 151: unknown fields named by their offsets
    void*        unk178;        // 178
};

class BSSubIndexLandTriShape : public LandTriShapeBase
{
public:
    BSSubIndexLandTriShape();
};
