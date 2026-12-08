// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 symbol names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the Fallout 4 symbol file.
// BSNavmeshEdgeExtraInfo, BSNavmeshEdgeExtraInfo::Write: CRASHLOGGER_PDB(59818@2026.10.24)
// eType, Portal: SYMBOLS(fo4-pdb)
// BSStreamWriter, BSStreamWriter::WriteInt32, Slot00, Slot01, Slot02, Slot03: GUESS(low)
// BSNavmeshTriangleEdgePortal, BSNavmeshTriangleEdgePortal::Write: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSStreamWriter
{
public:
    virtual void Slot00() = 0;                              // 00
    virtual void Slot01() = 0;                              // 08
    virtual void Slot02() = 0;                              // 10
    virtual void Slot03() = 0;                              // 18
    virtual void WriteInt32(std::int32_t a_value) = 0;      // 20
};

class BSNavmeshTriangleEdgePortal
{
public:
    void Write(BSStreamWriter* a_stream);
};

class BSNavmeshEdgeExtraInfo
{
public:
    void Write(BSStreamWriter* a_stream);

    std::int32_t eType;             // 00
    BSNavmeshTriangleEdgePortal Portal;  // 04
};
static_assert(offsetof(BSNavmeshEdgeExtraInfo, Portal) == 0x04, "BSNavmeshEdgeExtraInfo::Portal offset");
