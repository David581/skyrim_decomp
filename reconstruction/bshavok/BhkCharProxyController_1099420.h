// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCharacterProxyListener, BhkCharProxyController: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// operator delete, BhkCharProxyController::unk08: GUESS(low); offsets from the image, purposes unknown
// BhkCharProxyController: EXE_RTTI; the RTTI name is bhkCharProxyController, capitalised as the file name must be
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class hkpCharacterProxyListener
{
public:
    virtual ~hkpCharacterProxyListener() = default;
};

class BhkCharProxyController : public hkpCharacterProxyListener
{
public:
    BhkCharProxyController();
    virtual ~BhkCharProxyController();  // callee at 0x1097430

    static void operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, true); }

    std::uint8_t unk08[0x5a8];  // 08
};
static_assert(sizeof(BhkCharProxyController) == 0x5b0, "the size the deleting destructor passes on its other path, to the global delete");
