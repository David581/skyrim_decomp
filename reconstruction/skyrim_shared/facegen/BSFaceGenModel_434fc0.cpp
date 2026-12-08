// Source exposure: mixed (community headers; CrashLogger PDB layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x434fc0 BSFaceGenModel::~BSFaceGenModel
// Adapted bodies: none
// The release helper resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#include "BSFaceGenModel_434fc0.h"

BSFaceGenModel::~BSFaceGenModel()
{
    modelMeshData = nullptr;
}
