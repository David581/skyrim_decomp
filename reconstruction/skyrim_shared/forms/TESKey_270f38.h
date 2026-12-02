// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESKey, TESKey::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectMISC, BGSPickupPutdownSounds: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unkE8: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectMISC  // stand-in for the first base, 0xD0 bytes
{
public:
    virtual ~TESObjectMISC();       // 00
    std::uint8_t unk08[0xC8];       // 08
};
static_assert(sizeof(TESObjectMISC) == 0xD0, "TESObjectMISC size");

class BGSPickupPutdownSounds  // stand-in for the second base, starts at 0xD0
{
public:
    virtual ~BGSPickupPutdownSounds();  // 00
    std::uint8_t unk08[0x10];           // 08
};
static_assert(sizeof(BGSPickupPutdownSounds) == 0x18, "BGSPickupPutdownSounds size");

class TESKey : public TESObjectMISC, public BGSPickupPutdownSounds
{
public:
    TESKey();
    ~TESKey() override;
    std::uint8_t unkE8[0x18];  // E8
};
static_assert(sizeof(TESKey) == 0x100, "TESKey size");
