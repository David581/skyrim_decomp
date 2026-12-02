// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Projectile, Projectile::sub_14074BCD0, Projectile::QueueModelLoads: CRASHLOGGER_PDB(59818@2026.10.24)
// g_unk1421A36D0, Function7f7ab0, unk00, flags1D4, flags1D6, unk1D4, unk1D7: GUESS(low); unnamed global, callee and fields
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_unk1421A36D0;

class Projectile
{
public:
    void sub_14074BCD0();
    void QueueModelLoads();

    // unk00: GUESS(low); unknown fields before the flag word at 0x1D4
    std::uint8_t unk00[0x1D4];

    // flags1D4, flags1D6, unk1D4, unk1D7: GUESS(low); the flag word at 0x1D4, bit 16 is tested through the byte at 0x1D6
    union
    {
        std::uint32_t flags1D4;
        struct
        {
            std::uint16_t unk1D4;
            std::uint8_t  flags1D6;
            std::uint8_t  unk1D7;
        };
    };
};
static_assert(offsetof(Projectile, flags1D4) == 0x1D4, "Projectile::flags1D4 offset");

// Function7f7ab0: GUESS(low); unnamed callee that takes the global and the projectile
void Function7f7ab0(void* a_global, Projectile* a_obj);
