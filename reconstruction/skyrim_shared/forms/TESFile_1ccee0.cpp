// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1ccee0 TESFile::NextGroup
// CI hash: 0x1ccee0 ?NextGroup@TESFile@@QEAA_NXZ
// Adapted bodies: none
#include "TESFile_1ccee0.h"

// Owner: the file name suggests TESFile and the CrashLogger name is TESFile::NextGroup; the
// listing shows no other owner (no vtable store, one helper call), so the class stays TESFile.
// Returns false when the stored group tag differs from the global tag. Otherwise it lowers the
// group offset by 0x18, clears the group tag, and returns the helper result for argument 0.
bool TESFile::NextGroup()
{
    if (currentGroupTag == g_groupTag) {
        currentGroupOffset -= 0x18;
        currentGroupTag = 0;
        return AdvanceGroup(0);
    }
    return false;
}
