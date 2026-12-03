// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1cfed0 TESFile::SetBufferSize
// CI hash: 0x1cfed0 ?SetBufferSize@TESFile@@QEAAXXZ
// Adapted bodies: none
#include "TESFile_1cfed0.h"

// Sets bufferSize to 0x10000, except when the global flag is set and flag29 is set.
void TESFile::SetBufferSize()
{
    if (g_unk2077FE8 != 0 && flag29 != 0) {
        return;
    }
    bufferSize = 0x10000;
}
