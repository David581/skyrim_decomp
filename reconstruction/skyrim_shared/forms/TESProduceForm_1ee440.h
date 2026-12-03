// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESProduceForm, TESProduceForm::TESProduceForm: CRASHLOGGER_PDB(59818@2026.10.24)
// harvestSound, produceItem, produceChance: CRASHLOGGER_PDB(59818@2026.10.24)
// ~TESProduceForm: GUESS(low)
#pragma once

#include <cstdint>

struct BGSSoundDescriptorForm;
struct TESBoundObject_fc790793;

class TESProduceForm
{
public:
    TESProduceForm();
    virtual ~TESProduceForm() = default;

    BGSSoundDescriptorForm*  harvestSound;  // 08
    TESBoundObject_fc790793* produceItem;   // 10
    std::uint32_t            produceChance; // 18
};
