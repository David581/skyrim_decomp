// Source exposure: mixed (CrashLogger PDB names; community declarations; sibling sources through the origin check; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1c3380 TESDataHandler::GetSizeOnDisk
// CI hash: 0x1c3380 ?GetSizeOnDisk@TESDataHandler@@QEBA_KPEBD@Z
// Adapted bodies: none
#include "TESDataHandler_1c3380.h"

// Adds up the sizes of the plugin file and of the two archives named after it.
std::uint64_t TESDataHandler::GetSizeOnDisk(const char* a_fileName) const
{
    FilePath_1c3380 name;
    FilePath_1c3380 extension;
    SplitExt(a_fileName, name, extension);
    FilePath_1c3380   path;
    std::uint64_t     size = 0;
    const char* const folder = StaticSingleton::Op15999d0()->GetModFolder();
    path.Format(g_archivePathFormat17f6b78, folder, name.GetText(), g_archiveEnding2077c90);
    {
        SystemFile_1c3380 archive(path.GetText(), 0, 0, false, 0);
        archive.GetSize(size);
    }
    std::uint64_t total = size;
    size = 0;
    path.Format(g_archivePathFormat17f6b78, folder, name.GetText(), g_archiveEnding2077c98);
    {
        SystemFile_1c3380 archive(path.GetText(), 0, 0, false, 0);
        archive.GetSize(size);
    }
    total += size;
    const TESFile* const file = FindModByFileName_14016D1B0(a_fileName);
    if (file) {
        total += file->filesize;
    }
    return total;
}
