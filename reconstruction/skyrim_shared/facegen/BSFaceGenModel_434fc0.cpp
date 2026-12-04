// Source exposure: mixed (community headers; CrashLogger PDB layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x434fc0 BSFaceGenModel::~BSFaceGenModel
// Adapted bodies: none known. The release helper has the shape of NiRefObject::DecRefCount in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (decrement, then release at zero; MIT), which was not opened; it was written from the pinned image listing.
#include "BSFaceGenModel_434fc0.h"

BSFaceGenModel::~BSFaceGenModel()
{
    modelMeshData = nullptr;
}
