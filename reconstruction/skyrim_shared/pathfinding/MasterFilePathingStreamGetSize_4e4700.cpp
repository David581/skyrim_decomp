// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x4e4700 MasterFilePathingStreamGetSize::DoWrite
// CI hash: 0x4e4700 ?DoWrite@MasterFilePathingStreamGetSize@@QEAA_NPEAVUnlockeb1380@@@Z
// Adapted bodies: none
#include "MasterFilePathingStreamGetSize_4e4700.h"

// Counts the bytes this stream would write: a 32-bit field of its own, then whatever the object
// reports for itself. Always succeeds. The owner is MasterFilePathingStreamGetSize as named by the
// CrashLogger PDB; the listing shows no vtable store or destruction that would indicate another owner.
bool MasterFilePathingStreamGetSize::DoWrite(Unlockeb1380* a_obj)
{
    iSize += sizeof(std::uint32_t);
    const std::uint32_t written = a_obj->Functioneb1380();
    iSize += written;
    return true;
}