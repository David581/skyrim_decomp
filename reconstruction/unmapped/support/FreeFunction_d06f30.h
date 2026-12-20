// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxResourceKey, KeyInterface, AddRef, Release, operator=: CRASHLOGGER_PDB(59818@2026.10.24)
// Functiond06f30: GUESS(low)
#pragma once

#include "generated/crashlogger_pdb/types/GFxResourceKey.h"

struct KeyInterface
{
    virtual ~KeyInterface();
    virtual void AddRef(void* a_data);
    virtual void Release(void* a_data);
};

GFxResourceKey* Functiond06f30(GFxResourceKey* a_self, const GFxResourceKey* a_other);  // compared: 0xd06f30
