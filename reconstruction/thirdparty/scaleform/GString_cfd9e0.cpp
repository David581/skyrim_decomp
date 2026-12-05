// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0xcfd9e0 GString::AllocDataCfd9e0
// Adapted bodies: none copied. DataDesc::AddRef follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:18 (GString::DataDesc::AddRef) (MIT), which was not opened; it was written from the pinned image listing.
#include "GString_cfd9e0.h"

GString::DataDesc* GString::AllocDataCfd9e0(HeapBlockSource* a_source, std::size_t a_size, std::size_t a_fullFlag)
{
    if (a_size == 0) {
        NullData.AddRef();
        return &NullData;
    }
    DataDesc* desc = static_cast<DataDesc*>(a_source->Alloc(a_size + sizeof(DataDesc), nullptr));
    desc->data[a_size] = 0;
    desc->capacity = a_size | a_fullFlag;
    desc->refCount = 1;
    return desc;
}
