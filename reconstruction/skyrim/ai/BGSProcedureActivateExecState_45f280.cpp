// Source exposure: mixed (pinned image listing; CrashLogger PDB name; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; name from the CrashLogger PDB.
// 0x45f280 BGSProcedureActivateExecState::sub_1403FD960
// CI hash: 0x45f280 ?sub_1403FD960@BGSProcedureActivateExecState@@QEAAXPEAVIAITarget@@HPEAVTESBoundObject@@PEAVIAIWorldLocation@@_N@Z
// Adapted bodies: none
#include "BGSProcedureActivateExecState_45f280.h"

// Stores the five arguments into this object and clears two fields. The class comes from the
// CrashLogger PDB name; the member names are guesses.
void BGSProcedureActivateExecState::sub_1403FD960(IAITarget* a_item, std::int32_t a_count, TESBoundObject* a_object, IAIWorldLocation* a_location, bool a_flag)
{
    pLocation = a_location;
    bUnk31 = a_flag;
    pActivateItem = a_item;
    pActivateObject = a_object;
    iNumToActivate = a_count;
    unk2c = 0;
    unk30 = false;
}
