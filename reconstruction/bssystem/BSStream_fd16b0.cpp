// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfd16b0 BSStream::Save3
// Adapted bodies: none
#include "BSStream_fd16b0.h"

bool BSStream::Save3(const char* filePath)
{
    std::unique_ptr<NiFile> file(OpenStreamFile(filePath, NiFile::OpenMode::kWriteOnly, 0x2800));
    bool saved = false;
    if (file) {
        saved = NiStream::SaveChecked(file.get());
    }
    return saved;
}
