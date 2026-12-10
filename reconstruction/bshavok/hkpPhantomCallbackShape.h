// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x3fe870 (reconstruction/bshavok/hkError.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPhantomCallbackShape, hkpPhantomCallbackShape::dtor: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a partial view on the shared hkReferencedObjectInlineView, its own bases folded into the view, its members as below
// userData, type: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger layout's m_userData and m_type, which it inherits from hkpShape
// unk1C: GUESS(low)
// a_ptr, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"

class hkpPhantomCallbackShape : public hkReferencedObjectInlineView
{
public:
    hkpPhantomCallbackShape();
    ~hkpPhantomCallbackShape() override;  // compared: 0x2f9730

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

    std::uint64_t userData;  // 10
    std::uint32_t type;  // 18
    std::uint8_t unk1C[0x4];  // 1C
};
static_assert(sizeof(hkpPhantomCallbackShape) == 0x20, "the size the deleting destructor frees");
