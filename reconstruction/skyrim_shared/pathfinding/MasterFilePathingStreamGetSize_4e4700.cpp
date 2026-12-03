// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x4e4700 MasterFilePathingStreamGetSize::DoWrite
// CI hash: 0x4e4700 ?DoWrite@MasterFilePathingStreamGetSize@@QEAA_NPEAVUnlockeb1380@@@Z
// Adapted bodies: none
#include "MasterFilePathingStreamGetSize_4e4700.h"

// Adds 4 to iSize, then adds the value returned by the argument's call and returns true.
// The owner is MasterFilePathingStreamGetSize as named by the CrashLogger PDB; the
// listing shows no vtable store or destruction that would indicate another owner.
bool MasterFilePathingStreamGetSize::DoWrite(Unlockeb1380* a_obj)
{
    iSize += 4;
    iSize += a_obj->Functioneb1380();
    return true;
}
