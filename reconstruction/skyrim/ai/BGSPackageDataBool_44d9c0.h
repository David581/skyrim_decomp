// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Projectile::Unk_68: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPackageDataBool, Projectile, unk00, flags, HasFlagBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"

// Minimal stand-in for the file's class; the function is a member of Projectile.
class BGSPackageDataBool
{
public:
    std::uint64_t unk00;  // 00
};

class Projectile
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t flags;  // 08

    void Unk_68(BGSLoadGameBuffer* a_buffer);

    bool HasFlagBit(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }
};
static_assert(offsetof(Projectile, flags) == 0x08, "Projectile::flags offset");
