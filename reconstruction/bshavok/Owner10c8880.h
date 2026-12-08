// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0xc68400 (bshavok/hkBinaryTagfileReader_c68400): source copied, names replaced by placeholders.
// Owner10c8880: GUESS(low) STANDIN
// unk08: GUESS(low) STANDIN
// hkBinaryTagfileReader_c68400: the same target the matched twin at 0xc68400 uses, named after that twin, not after its own address.
// Class names and folder are inherited from the matched twin at 0xc68400 only; they are not established for this address.
#pragma once
#include "hkBinaryTagfileReader_c68400.h"

class Owner10c8880
{
public:
    Owner10c8880();          // 00
    virtual ~Owner10c8880(); // 00

    std::uint32_t unk08; // 08
};
static_assert(offsetof(Owner10c8880, unk08) == 0x08, "Owner10c8880::unk08 offset");
