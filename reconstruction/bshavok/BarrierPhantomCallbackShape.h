// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x3fe870 (reconstruction/bshavok/hkError.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BarrierPhantomCallbackShape, BarrierPhantomCallbackShape::dtor: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a partial view on the shared hkReferencedObjectInlineView, its own bases folded into the view, its members as below
// userData, type, unk1C: GUESS(low); the hkpPhantomCallbackShape layout, which a phantom callback shape of the same size is guessed to keep
// a_ptr, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"

class BarrierPhantomCallbackShape : public hkReferencedObjectInlineView
{
public:
    BarrierPhantomCallbackShape();
    ~BarrierPhantomCallbackShape() override;  // compared: 0x7dfb80

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

    std::uint64_t userData;  // 10
    std::uint32_t type;  // 18
    std::uint8_t unk1C[0x4];  // 1C
};
static_assert(sizeof(BarrierPhantomCallbackShape) == 0x20, "the size the deleting destructor frees");
