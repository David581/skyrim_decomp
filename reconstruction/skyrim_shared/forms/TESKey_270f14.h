// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// TESKey, TESKey::dtor, TESWeightForm: CRASHLOGGER_PDB(59818@2026.10.24)
// TESKey::~TESKey, TESKeyPrefix, unk08: GUESS(low)
#pragma once

#include <cstdint>

// Stand-in for the bases laid out before TESWeightForm, so that TESWeightForm starts at 0x98.
class TESKeyPrefix
{
public:
    virtual ~TESKeyPrefix();  // 00
    std::uint8_t unk08[0x90]; // 08
};
static_assert(sizeof(TESKeyPrefix) == 0x98, "TESKeyPrefix size");

class TESWeightForm
{
public:
    virtual ~TESWeightForm(); // 00
};

class TESKey : public TESKeyPrefix, public TESWeightForm
{
public:
    TESKey();
    ~TESKey() override;
};
