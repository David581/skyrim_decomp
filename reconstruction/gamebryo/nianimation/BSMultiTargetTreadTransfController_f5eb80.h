// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the Fallout 4 layout.
// BSMultiTargetTreadTransfController, GetBlendInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// BSBlendTreadTransfInterpolator, BlendInterpsA: SYMBOLS(fo4-pdb)
// unk00..unk40 (filler members): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Element of the interpolator array; the stride of 0x50 bytes comes from this function's index scaling.
struct BSBlendTreadTransfInterpolator
{
    std::uint64_t unk00[10];  // 00
};
static_assert(sizeof(BSBlendTreadTransfInterpolator) == 0x50, "BSBlendTreadTransfInterpolator size");

class BSMultiTargetTreadTransfController
{
public:
    BSBlendTreadTransfInterpolator* GetBlendInterpolator(std::uint16_t a_index);  // 00

    std::uint64_t unk00;                                   // 00
    std::uint64_t unk08;                                   // 08
    std::uint64_t unk10;                                   // 10
    std::uint64_t unk18;                                   // 18
    std::uint64_t unk20;                                   // 20
    std::uint64_t unk28;                                   // 28
    std::uint64_t unk30;                                   // 30
    std::uint64_t unk38;                                   // 38
    std::uint64_t unk40;                                   // 40
    BSBlendTreadTransfInterpolator* BlendInterpsA;         // 48
};
static_assert(offsetof(BSMultiTargetTreadTransfController, BlendInterpsA) == 0x48, "BlendInterpsA offset");
