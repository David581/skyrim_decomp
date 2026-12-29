// Source exposure: mixed (the pinned image listing; through the included header, community headers).
// Code origin: the resize steps are adapted from the cited CommonLibSSE-NG body; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe64fe0 ShapeRecordOwner_e64fe0::AddShape
// Adapted bodies: GrowingArray_e64fe0::Resize is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 96 (GArrayDataBase::ResizeNoConstruct, MIT), without the destruction of elements
#include "ShapeRecordOwner_e64fe0.h"

// Stores a copy of a record and an entry with its place.
void ShapeRecordOwner_e64fe0::AddShape(const ShapeRecord_e64fe0& a_shape)
{
    GrowingArray_e64fe0<ShapeRecord_e64fe0>* list = GetShapes();
    const ShapeIndex_e64fe0                  added(static_cast<std::uint32_t>(list->size));
    list->PushBack(a_shape);
    indices.PushBack(added);
    needsUpdate = !isLocked;
}
