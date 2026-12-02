// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; class name also from the CrashLogger PDB.
// Hazard: CRASHLOGGER_PDB(59818@2026.10.24)
// Function2eedb0, Callee2eedb0: GUESS(low)
// unk00 through unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void Callee2eedb0(void* a_arg, std::uint32_t* a_x, std::uint32_t* a_y, std::uint32_t* a_z);

class Hazard
{
public:
    void Function2eedb0(void* a_arg);

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint32_t unk48;
    std::uint32_t unk4C;
    std::uint32_t unk50;
};
static_assert(offsetof(Hazard, unk48) == 0x48, "Hazard::unk48 offset");
static_assert(offsetof(Hazard, unk4C) == 0x4C, "Hazard::unk4C offset");
static_assert(offsetof(Hazard, unk50) == 0x50, "Hazard::unk50 offset");
