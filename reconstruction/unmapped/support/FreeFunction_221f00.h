// Source exposure: mixed (community headers; merged units through the included headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; containers, lock and cloning process come from the included headers.
// NiObject_221f00::Clone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiObject_221f00, SpinLockGuard_221f00, Item_221f00, Pool_221f00, Function221f00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSNonReentrantSpinLock.h"
#include "bscore/BSScrapArray.h"
#include "bscore/BSSimpleList.h"
#include "gamebryo/nimain/NiCloningProcess_21ff50.h"
#include "gamebryo/nimain/NiPointer.h"

class NiObject_221f00 : public NiRefObject {
public:
    NiObject_221f00* Clone(NiCloningProcess& a_cloning);    // callee at 0xedc920
};

class SpinLockGuard_221f00 {
public:
    explicit SpinLockGuard_221f00(BSNonReentrantSpinLock* a_lock) : lock(a_lock) { lock->Lock(); }

    ~SpinLockGuard_221f00()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSNonReentrantSpinLock* lock;
};

struct Item_221f00 {
    BSTArray<NiPointer<NiObject_221f00>> copies;
    BSTArray<NiPointer<NiObject_221f00>> unk18;
    NiObject_221f00* source;
    std::uint64_t unk38;
    std::uint32_t wanted;
};
static_assert(offsetof(Item_221f00, source) == 0x30, "Item_221f00::source offset");
static_assert(offsetof(Item_221f00, wanted) == 0x40, "Item_221f00::wanted offset");

struct Pool_221f00 {
    BSSimpleList<Item_221f00*> items;
    BSNonReentrantSpinLock lock;
};
static_assert(offsetof(Pool_221f00, lock) == 0x10, "Pool_221f00::lock offset");

void Function221f00(Pool_221f00* a_pool);
