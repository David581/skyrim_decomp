// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1ee440 TESProduceForm::ctor
// CI hash: 0x1ee440 ??0TESProduceForm@@QEAA@XZ
// Adapted bodies: none
#include "TESProduceForm_1ee440.h"

// Constructs the form with a null sound descriptor and a null produce item, and a zero chance.
TESProduceForm::TESProduceForm()
{
    produceItem = nullptr;
    harvestSound = nullptr;
    produceChance = 0;
}
