// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1575190 BSMultiIndexTriShape::BSMultiIndexTriShape
// Adapted bodies: none
// The release helper resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#include "BSMultiIndexTriShape_1575190.h"

BSMultiIndexTriShape::BSMultiIndexTriShape() :
    altIndexBuffer(nullptr),
    useAdditionalTriList(false)
{
    additionalShaderProperty = nullptr;
    type = BSGeometryType::kMultiIndexTriShape;
}
