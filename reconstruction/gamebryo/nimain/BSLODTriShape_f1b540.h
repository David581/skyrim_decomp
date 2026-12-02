// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSLODTriShape: CRASHLOGGER_PDB(59818@2026.10.24)
// CtorLeaff183f0, CtorLeaff183f0Base: GUESS(low) STANDIN
// unk08, flag108: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/leaves/CtorLeaff183f0.h"

class BSLODTriShape : public CtorLeaff183f0
{
public:
    BSLODTriShape();  // compared: 0xf1b540
    virtual ~BSLODTriShape();

    std::uint8_t unk08[0x100];  // 08
    std::uint8_t flag108;       // 108
};
static_assert(offsetof(BSLODTriShape, flag108) == 0x108, "BSLODTriShape flag108 offset");
