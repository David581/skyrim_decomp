// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd06f30 Functiond06f30
// Adapted bodies: none
#include "FreeFunction_d06f30.h"

// Assigns one resource key to another, retaining the source key data and releasing the old destination key data.
GFxResourceKey* Functiond06f30(GFxResourceKey* a_self, const GFxResourceKey* a_other)
{
    if (a_other->_keyInterface != nullptr) {
        a_other->_keyInterface->AddRef(a_other->_keyData);
    }
    if (a_self->_keyInterface != nullptr) {
        a_self->_keyInterface->Release(a_self->_keyData);
    }
    a_self->_keyInterface = a_other->_keyInterface;
    a_self->_keyData = a_other->_keyData;
    return a_self;
}
