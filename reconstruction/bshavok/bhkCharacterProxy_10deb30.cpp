// Source exposure: mixed (community declarations; sibling-build symbol names; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10deb30 bhkCharacterProxy::GetWorld1
// Adapted bodies: none
// proxy, phantom: GUESS(low)
#include "bhkCharacterProxy_10deb30.h"

// Returns the world of the Havok proxy's shape phantom, or null when there is no proxy or phantom.
hkpWorld* bhkCharacterProxy::GetWorld1()
{
    hkpCharacterProxy* proxy = static_cast<hkpCharacterProxy*>(referencedObject);
    if (proxy) {
        hkpShapePhantom* phantom = proxy->getShapePhantom();
        if (phantom) {
            return phantom->world;
        }
    }
    return nullptr;
}
