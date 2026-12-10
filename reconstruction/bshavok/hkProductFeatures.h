// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x3fe870 (reconstruction/bshavok/hkError.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkProductFeatures, hkProductFeatures::dtor: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a partial view on the shared hkReferencedObjectInlineView, its own bases and members unknown
// a_ptr, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"

class hkProductFeatures : public hkReferencedObjectInlineView
{
public:
    hkProductFeatures();
    ~hkProductFeatures() override;  // compared: 0x1095be0

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }
};
static_assert(sizeof(hkProductFeatures) == 0x10, "the size the deleting destructor frees");
