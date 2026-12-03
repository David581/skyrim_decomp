// Source exposure: mixed (pinned image listing; CrashLogger PDB name).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// BSOcclusionBox: CRASHLOGGER_PDB(59818@2026.10.24)
// BSOcclusionBox unk00, unk08, flags: GUESS(low)
// BSDoorHavokController, Function_ef7cf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSOcclusionBox
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint16_t flags;  // 10
};
static_assert(offsetof(BSOcclusionBox, flags) == 0x10, "BSOcclusionBox flags offset");

class BSDoorHavokController
{
public:
    void Function_ef7cf0();
    void CopyMembers(BSOcclusionBox* a_box);
};
