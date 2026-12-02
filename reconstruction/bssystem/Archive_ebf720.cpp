// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout from the CrashLogger PDB.
// 0xebf720 BSFile::FileExists
// CI hash: 0xebf720 ?FileExists@BSFile@@QEAA_NXZ
// Adapted bodies: none
#include "Archive_ebf720.h"

// Owner is BSFile, not Archive: the name it tests sits at offset 0x64 of the BSFile layout
// (CrashLogger PDB), so the member belongs to BSFile.
// Returns true unless _access reports -1 for fileName with mode 0 (existence check only).
bool BSFile::FileExists()
{
    return _access(fileName, 0) != -1;
}
