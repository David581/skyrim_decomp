// Near miss: 97.22% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 map name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1e5b30 TESForm::SetFile
// Adapted bodies: none
#include "include/1e5b30/TESForm_1e5b30.h"

void TESForm::SetFile(FormSourceFile* source)
{
    AutoMemContext context(0x65);
    if (source) {
        TESFile* parent = source->GetLastParent();
        source = parent ? parent : source;
    }
    if (!source) {
        if (sourceFiles.array) {
            TESFileArray* files = sourceFiles.array;
            TESFile* lastFile = files->data[files->size - 1];
            sourceFiles.array = ReplaceLastFile1e2300(files, lastFile);
        }
        return;
    }
    // A master file first reduces the list to masters; then the file is added, or starts a new list.
    if (source->IsESM() && sourceFiles.array) {
        sourceFiles.array = ReduceToMasters1e2580(sourceFiles.array);
    }
    sourceFiles.array = sourceFiles.array ? AddFile1e2170(sourceFiles.array, source) : CreateFileArray1e2660(source);
}
