// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x3fe870 (reconstruction/bshavok/hkError.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbSynchronizedAnimationScene: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low) STANDIN; the part of the CrashLogger name BSSynchronizedClipGenerator::hkbSynchronizedAnimationScene__dtor before __dtor, guessed to be a base or member class of BSSynchronizedClipGenerator and modelled on its own; a partial view on the shared hkReferencedObjectInlineView, its own bases and members unknown
// hkbSynchronizedAnimationScene::dtor: GUESS(low); the CrashLogger name spelled as this class's destructor
// a_ptr, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"

class hkbSynchronizedAnimationScene : public hkReferencedObjectInlineView
{
public:
    hkbSynchronizedAnimationScene();
    ~hkbSynchronizedAnimationScene() override;  // compared: 0x551a30

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }
};
static_assert(sizeof(hkbSynchronizedAnimationScene) == 0x10, "the size the deleting destructor frees");
