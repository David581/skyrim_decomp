// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6259e0 BGSSaveLoadManager::Function6259e0
// CI hash: 0x6259e0 ?Function6259e0@BGSSaveLoadManager@@QEAAXAEAPEAUSaveLoadRecord@@@Z
// Adapted bodies: none
#include "BGSSaveLoadManager_6259e0.h"

// Owner is BGSSaveLoadManager, as the file name says: the thread callee belongs to the
// type of the thread member, not to the function's owner, so it does not name the owner.
// A record whose unk0C field is negative goes to the sink; any other record goes to the thread.
void BGSSaveLoadManager::Function6259e0(SaveLoadRecord*& a_record)
{
    if (a_record->unk0C < 0) {
        return sink.Slot01(a_record);
    }
    return thread.sub_14058C2E0(a_record);
}
