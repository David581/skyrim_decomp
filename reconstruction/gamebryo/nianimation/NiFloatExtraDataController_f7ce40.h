// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiFloatExtraDataController, Functionf7ce40, CopyMembers, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60: GUESS(low)
// NiCloningProcess: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiCloningProcess;

class NiFloatExtraDataController
{
public:
    void CopyMembers(NiFloatExtraDataController* a_dest, NiCloningProcess& a_cloning);
    void Functionf7ce40(NiFloatExtraDataController* a_dest, NiCloningProcess& a_cloning);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint32_t unk60;  // 60
};
static_assert(offsetof(NiFloatExtraDataController, unk60) == 0x60, "unk60 offset");
