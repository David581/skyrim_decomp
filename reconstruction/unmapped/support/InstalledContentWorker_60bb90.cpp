// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through InstalledContentWorker60b680_60b680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; the fixed-size string and the file search follow the merged units bsscript/ConsoleFunctions_37fdb0.h and unmapped/support/FileSearch_ec0ce0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x60bb90 InstalledContentWorker_60bb90::ScanDataFolder
// CI hash: 0x60bb90 ?ScanDataFolder@InstalledContentWorker_60bb90@@QEAAXXZ
// Adapted bodies: none
#include "InstalledContentWorker_60bb90.h"

// Goes through the files of the game's data folder.
void InstalledContentWorker_60bb90::ScanDataFolder()
{
    FixedString260 folder;
    folder.Format(g_dataFolderFormat18f46d8, BSGameDataSystemUtility_60bb90::Function15999d0()->modFolder);
    VisitFiles(folder.c_str(), ContentFileVisitor{ this });
}
