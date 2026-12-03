// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiLightColorController, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// m_uFlags: SYMBOLS(fo4-pdb)
// CtorLeaff97e10: GUESS(low) STANDIN
// unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/leaves/CtorLeaff97e10.h"

class NiLightColorController : public CtorLeaff97e10
{
public:
    NiLightColorController();

    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
    std::uint64_t unk28;     // 28
    std::uint64_t unk30;     // 30
    std::uint64_t unk38;     // 38
    std::uint64_t unk40;     // 40
    std::uint64_t unk48;     // 48
    std::uint16_t m_uFlags;  // 50
};
static_assert(offsetof(NiLightColorController, m_uFlags) == 0x50, "NiLightColorController::m_uFlags offset");
