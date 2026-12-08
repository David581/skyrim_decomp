// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x54ca10 BGSGamebryoSequenceGeneratorHolderSingleton::Func2_1404EA440
// CI hash: 0x54ca10 ?Func2_1404EA440@BGSGamebryoSequenceGeneratorHolderSingleton@@QEAA_NPEAUSequenceRecord@@@Z
// Adapted bodies: none
#include "BGSGamebryoSequenceGeneratorHolderSingleton_54ca10.h"

// Calls slot 37 of the generator held by a_record with a zero float and a zero flag word.
// Returns false when the record has no generator, true otherwise.
bool BGSGamebryoSequenceGeneratorHolderSingleton::Func2_1404EA440(SequenceRecord* a_record)
{
    SequenceGenerator* generator = a_record->generator;
    if (generator != nullptr) {
        generator->Slot37(0.0f, 0);
        return true;
    }
    return false;
}
