// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hknpGunProjectile, destroy: CRASHLOGGER_PDB(59818@2026.10.24)
// vfn00, vfn08, vfn10, vfn18, unk08, unk10, flags: GUESS(low)
#pragma once

#include <cstdint>

class hknpGunProjectile
{
public:
    virtual void vfn00();  // slot 0, unknown
    virtual void vfn08();  // slot 1, unknown
    virtual void vfn10();  // slot 2, unknown
    virtual void vfn18();  // slot 3, unknown

    void destroy();

    std::uint64_t unk08;  // 08: unknown field
    std::uint64_t unk10;  // 10: unknown field
    std::uint8_t  flags;  // 18: bit 0 marks that the slot 3 call has run
};
