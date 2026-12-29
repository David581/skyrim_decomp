// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x118f3f0 ResourceItem_118f3f0::Detach
// CI hash: 0x118f3f0 ?Detach@ResourceItem_118f3f0@@QEAAXXZ
// Adapted bodies: none
#include "ResourceItem_118f3f0.h"

// An item that is being deleted already only leaves the list and its owner.
void ResourceItem_118f3f0::Detach()
{
    owner = nullptr;
    if (AddRefNotZero()) {
        ReleaseViews();
        SetState(kDetached1187640);
        if (IsLinked()) {
            Remove();
        }
        Release();
    } else if (IsLinked()) {
        Remove();
    }
}
