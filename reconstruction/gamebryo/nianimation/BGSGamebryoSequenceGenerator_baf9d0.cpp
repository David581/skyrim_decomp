// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xbaf9d0 BGSGamebryoSequenceGenerator::Functionbaf9d0
// CI hash: 0xbaf9d0 ?Functionbaf9d0@BGSGamebryoSequenceGenerator@@QEAA_NPEAUhkStringPtr@@@Z
// Adapted bodies: none
#include "BGSGamebryoSequenceGenerator_baf9d0.h"

// Returns true while a sequence is bound. When m_pSequence is null, stores the
// reason text in a_reason and returns false. Owner kept as the file's class: the
// field and message both belong to the generator.
bool BGSGamebryoSequenceGenerator::Functionbaf9d0(hkStringPtr* a_reason)
{
    if (m_pSequence == nullptr) {
        a_reason->ctor_1409cb860("m_pSequence is NULL (unset).");
        return false;
    }
    return true;
}
