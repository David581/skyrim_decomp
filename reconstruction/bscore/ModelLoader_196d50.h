// Source exposure: mixed (community headers; the pinned image listing; public symbol names; through the included headers, sibling decompilation code; the included headers bscore/BSReadWriteLock.h, bscore/BSTHashMap4b6800.h and bscore/SynchronizedMap_fc41e0.h, labelled there; the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing; the MIT line is for the community declarations of the included bscore/BSReadWriteLock.h.
// Names from the 2013 map and the Fallout 4 database are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModelLoader: SYMBOLS(tesv-2013-map)
// Function196d50, HashKey, a_hash, g_tls_0x5d1, map68, lockA0, unk00, unk98, a_key: GUESS(low) STANDIN
// NiPointer, BSTask: from SynchronizedMap_fc41e0.h, labelled there
// BSTHashMap4b6800, RemoveAt: from bscore/BSTHashMap4b6800.h, labelled there
// BSReadWriteLock, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSReadWriteLock.h"
#include "BSTHashMap4b6800.h"
#include "SynchronizedMap_fc41e0.h"

// Non-zero on the threads that take the removal path below.
extern __declspec(thread) bool g_tls_0x5d1;

void HashKey(std::uint32_t* a_hash, std::uint32_t a_key);  // 0xce2570

class ModelLoader
{
public:
    void Function196d50(const std::uint32_t& a_key);  // compared: 0x196d50

    std::uint64_t                                      unk00[13];  // 00
    BSTHashMap4b6800<std::uint32_t, NiPointer<BSTask>> map68;      // 68; that the counted objects are tasks is a guess
    std::uint64_t                                      unk98;      // 98
    BSReadWriteLock                                    lockA0;     // A0
};
static_assert(offsetof(ModelLoader, map68) == 0x68, "map68 offset");
static_assert(offsetof(ModelLoader, lockA0) == 0xA0, "lockA0 offset");
