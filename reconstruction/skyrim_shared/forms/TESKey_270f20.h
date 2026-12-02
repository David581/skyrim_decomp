// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESKey, TESKey::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESKeyBaseA, TESKeyBaseB, unk08: GUESS(low)
#pragma once

#include <cstdint>

// Stand-in primary base, sized so the second base starts at 0xA8.
class TESKeyBaseA
{
public:
    virtual ~TESKeyBaseA();                 // 00
    std::uint8_t unk08[0xA0];               // 08
};
static_assert(sizeof(TESKeyBaseA) == 0xA8, "TESKeyBaseA size");

// Stand-in secondary base at 0xA8; its destructor thunk is the function at 0x270f20.
class TESKeyBaseB
{
public:
    virtual ~TESKeyBaseB();                 // 00
    std::uint8_t unk08[0x10];               // 08
};

class TESKey : public TESKeyBaseA, public TESKeyBaseB
{
public:
    TESKey();
    ~TESKey() override;
};
