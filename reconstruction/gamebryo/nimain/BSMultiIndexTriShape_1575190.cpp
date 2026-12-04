// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1575190 BSMultiIndexTriShape::BSMultiIndexTriShape
// Adapted bodies: none known. The release helper has the shape of NiRefObject::DecRefCount in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (decrement, then release at zero; MIT), which was not opened; it was written from the pinned image listing.
#include "BSMultiIndexTriShape_1575190.h"

BSMultiIndexTriShape::BSMultiIndexTriShape() :
    altIndexBuffer(nullptr),
    useAdditionalTriList(false)
{
    additionalShaderProperty = nullptr;
    type = BSGeometryType::kMultiIndexTriShape;
}
