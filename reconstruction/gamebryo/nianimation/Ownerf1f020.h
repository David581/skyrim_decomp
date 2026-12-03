// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0xf7e7d0 (gamebryo/nianimation/NiLightColorController_f7e7d0): source copied, names replaced by placeholders.
// CtorLeaff97e10: GUESS(low) STANDIN
// Ownerf1f020: GUESS(low) STANDIN
// m_uFlags, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48: GUESS(low) STANDIN
#pragma once
#include "NiLightColorController_f7e7d0.h"

class Ownerf1f020 : public CtorLeaff97e10
{
public:
    Ownerf1f020();

    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
    std::uint64_t unk28;     // 28
    std::uint64_t unk30;     // 30
    std::uint64_t unk38;     // 38
    std::uint64_t unk40;     // 40
    std::uint64_t unk48;     // 48
    unsigned char padTwin50[24];
    std::uint16_t m_uFlags;  // 68
};
static_assert(offsetof(Ownerf1f020, m_uFlags) == 0x68, "Ownerf1f020::m_uFlags offset");
