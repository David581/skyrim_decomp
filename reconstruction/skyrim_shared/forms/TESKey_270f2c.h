// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESKey, TESKey::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESKeyPrimaryBase, TESKeySecondaryBase, unk08: GUESS(low)
#pragma once

#include <cstdint>

class TESKeyPrimaryBase
{
public:
    virtual ~TESKeyPrimaryBase();   // 00
    std::uint8_t unk08[0xB0];        // 08
};
static_assert(sizeof(TESKeyPrimaryBase) == 0xB8, "primary base size");

class TESKeySecondaryBase
{
public:
    virtual ~TESKeySecondaryBase(); // 00
    std::uint8_t unk08[0x10];       // 08
};
static_assert(sizeof(TESKeySecondaryBase) == 0x18, "secondary base size");

class TESKey : public TESKeyPrimaryBase, public TESKeySecondaryBase
{
public:
    TESKey();
    ~TESKey() override;
};
