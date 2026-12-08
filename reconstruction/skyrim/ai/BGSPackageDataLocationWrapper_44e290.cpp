// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x44e290 BGSPackageDataLocationWrapper::Function44e290
// Adapted bodies: none
#include "BGSPackageDataLocationWrapper_44e290.h"

void BGSPackageDataLocationWrapper::Function44e290(BGSPackageDataLocationWrapper* a_source)
{
    const TypeKey44e290* ourKey = GetTypeKey();
    if (a_source->GetTypeKey()->id == ourKey->id) {
        ReleaseHeldData44e290(data);
        data = a_source->data->Clone();
    }
}
