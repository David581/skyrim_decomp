// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x279000 TESForm::HasLodMeshFile
// Adapted bodies: none
#include "TESForm_279000.h"

#include <cstring>

// Builds the mesh path, swaps the model's extension for the low-detail suffix and asks whether that file exists.
bool TESForm::HasLodMeshFile()
{
    const char* model = GetMeshNameWithoutPrefix(this);
    char path[0x104];
    strcpy_s(path, kMeshFolderPrefix17efaf8);
    strcat_s(path, model);
    const std::size_t length = std::strlen(path);
    strcpy_s(&path[length - 4], sizeof(path) - length, kLodMeshSuffix1814e58);
    return MeshFileExists1d1610(path);
}
