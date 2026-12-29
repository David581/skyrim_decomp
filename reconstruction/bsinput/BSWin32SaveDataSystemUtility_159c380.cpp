// Source exposure: mixed (the image's run-time type information; community declarations; the pinned image listing; the merged unit Archive_eb4ba0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x159c380 BSWin32SaveDataSystemUtility::Unk_0E
// CI hash: 0x159c380 ?Unk_0E@BSWin32SaveDataSystemUtility@@UEAAXPEAVBSSaveDataSystemUtilityFile@@@Z
// Adapted bodies: none
#include "BSWin32SaveDataSystemUtility_159c380.h"

namespace
{
    // The text, or a stand-in for a missing one.
    inline const char* TextOrUnknown(const char* a_text)
    {
        return a_text ? a_text : g_unknownText159c380;
    }
}

// Loads the file of that name from disk into the memory of the save file.
void BSWin32SaveDataSystemUtility::Unk_0E(BSSaveDataSystemUtilityFile* a_file)
{
    BSFile_159c380 file(TextOrUnknown(a_file->fileName), 0, 0x2800, false);
    if (file.Open(0, false)) {
        a_file->Resize(file.UpdateFileSize());
        const std::uint32_t size = file.UpdateFileSize();
        file.Read(a_file->GetBuffer(), size);
    }
}
