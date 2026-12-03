// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x81f470 CombatGroup::FailedToInvestigateSearchDoor
// CI hash: 0x81f470 ?FailedToInvestigateSearchDoor@CombatGroup@@SAXXZ
// Adapted bodies: none
#include "CombatGroup_81f470.h"

// Looks up the search door record. When there is one, adds one to its search count and clears its
// search flag. Does nothing when the lookup returns null. The function does not use the group object.
void CombatGroup::FailedToInvestigateSearchDoor()
{
    CombatSearchDoorRecord* record = GetSearchDoorRecord();
    if (record) {
        record->searchCount = static_cast<std::uint8_t>(record->searchCount + 1);
        record->searchFlag = 0;
    }
}
