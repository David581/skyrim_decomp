// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x44d9c0 Projectile::Unk_68
// CI hash: 0x44d9c0 ?Unk_68@Projectile@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "BGSPackageDataBool_44d9c0.h"

// Reads one flag from the buffer into bit 1 of flags. Owner is Projectile per the
// CrashLogger name, not the file's class. The CrashLogger prototype lists no parameters, but the
// function reads the flag from a load buffer passed as its argument, so it takes one.
void Projectile::Unk_68(BGSLoadGameBuffer* a_buffer)
{
    bool value = HasFlagBit(1);
    a_buffer->LoadDataEndian(&value, 1, 1);
    std::uint64_t bits = flags;
    if (value) {
        bits |= 2;
    } else {
        bits &= ~static_cast<std::uint64_t>(2);
    }
    flags = bits;
}
