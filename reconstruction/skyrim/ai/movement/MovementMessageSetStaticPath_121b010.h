// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hints).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// MovementMessageSetStaticPath, MovementMessageSetStaticPath::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// bStaticPath: SYMBOLS(fo4-pdb)
// unk08, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MovementMessageSetStaticPath
{
public:
    MovementMessageSetStaticPath(bool a_staticPath);  // ctor
    virtual ~MovementMessageSetStaticPath();          // 00

    std::uint32_t unk08;         // 08
    std::uint32_t unk0C;         // 0C
    bool          bStaticPath;   // 10
};
static_assert(sizeof(MovementMessageSetStaticPath) == 0x18, "MovementMessageSetStaticPath size");
static_assert(offsetof(MovementMessageSetStaticPath, unk08) == 0x08, "MovementMessageSetStaticPath::unk08 offset");
static_assert(offsetof(MovementMessageSetStaticPath, bStaticPath) == 0x10, "MovementMessageSetStaticPath::bStaticPath offset");
