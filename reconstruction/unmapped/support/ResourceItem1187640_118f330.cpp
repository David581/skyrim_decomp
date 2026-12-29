// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x118f330 ResourceItem1187640::Detach
// CI hash: 0x118f330 ?Detach@ResourceItem1187640@@QEAAXXZ
// Adapted bodies: none
#include "ResourceItem1187640_118f330.h"

// An item that is being deleted already only leaves the list and its owner.
void ResourceItem1187640::Detach()
{
    if (AddRefNotZero()) {
        ReleaseBuffers();
        owner = nullptr;
        SetState(kDetached1187640);
        if (IsLinked()) {
            Remove();
        }
        Release();
    } else {
        if (IsLinked()) {
            Remove();
        }
        owner = nullptr;
    }
}
