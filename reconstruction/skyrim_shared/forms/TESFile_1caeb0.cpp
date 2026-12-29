// Source exposure: mixed (community headers, CrashLogger PDB names, 2013 symbol map, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1caeb0 TESFile::DeleteFromDisk
// CI hash: 0x1caeb0 ?DeleteFromDisk@TESFile@@QEAA_NXZ
// TESFile::DeleteFromDisk, kFileMemoryContext: GUESS(low)
// strcpy_s, strcat_s: OBSERVED; named imports in the pinned image, declared in the standard header
#include "TESFile_1caeb0.h"

#include <string.h>

#include "../../bscore/AutoMemContext.h"

namespace
{
    // The allocation context the function selects while it works on the file.
    constexpr std::uint32_t kFileMemoryContext = 8;
}

// Closes the plugin file, joins its directory and name, and deletes that file. True when the deletion succeeds.
bool TESFile::DeleteFromDisk()
{
    AutoMemContext context(kFileMemoryContext);
    CloseTES(false);

    char fullPath[kMaxPath];
    strcpy_s(fullPath, kMaxPath, path);
    strcat_s(fullPath, kMaxPath, fileName);
    return BSSystemFile::DeleteFileA(fullPath) == BSSystemFile::kNone;
}
