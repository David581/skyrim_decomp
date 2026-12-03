// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0xfaa290 (gamebryo/niparticle/NiPSysColorModifier_faa290): source copied, names replaced by placeholders.
// Function899d90, Owner899d90: GUESS(low) STANDIN
// unk00, unk08, unk10, unk18, unk20, unk28, unk30: GUESS(low) STANDIN
#pragma once
#include "NiPSysColorModifier_faa290.h"

class Owner899d90
{
public:
    void Function899d90(void* a_arg);  // 00 (member, see .cpp)

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    void*         unk30;  // 30
};
static_assert(offsetof(Owner899d90, unk30) == 0x30, "Owner899d90 unk30 offset");
