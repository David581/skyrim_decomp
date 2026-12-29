// Source exposure: mixed (the pinned image listing; run-time type information; community declarations and one community body; sibling-build symbol names and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xed5a00 BSResource::LooseFileAsyncStream_ed5a00::DoClone
// CI hash: 0xed5a00 ?DoClone@LooseFileAsyncStream_ed5a00@BSResource@@UEAAXAEAV?$BSTSmartPointer@VAsyncStream_ed5a00@BSResource@@@@@Z
// Adapted bodies: none
#include "LooseFileAsyncStream_ed5a00.h"
#include "LooseFileAsyncChild_ed5190.h"

// Makes a stream that reads the same file and keeps this one alive.
void BSResource::LooseFileAsyncStream_ed5a00::DoClone(BSTSmartPointer<AsyncStream_ed5a00>& a_out)
{
    AutoMemContext context(kStreamMemoryContext);
    SetStream_eca3f0(a_out, new LooseFileAsyncChild_ed5190(*this));
}
