// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the included headers, labelled there).
// Code origin: written from the pinned image listing; the clearing of the array follows the merged bscore/BSScrapArray.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GrassManager_208b00: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); GrassManager with the address added
// GrassManager_208b00::grassNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GrassManager_208b00::Function208b00: GUESS(low); the name in the merged bsmain/Main_65b1f0.h
// waitingLock, waiting, NodeArray_208b00, Clear, QBuffer, data, capacity, size, LockHolder_208b00, lock, Functionfe3b80, kGrassContext208b00, a_lock, a_pos, count, item, unkNN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSNonReentrantSpinLock.h"
#include "../../bscore/MemoryContextScope.h"
#include "../../gamebryo/nimain/NiNode_21f3b0.h"

// Holds a lock for as long as it lives. The holder in skyrim_shared/forms/BGSDecalManager_1ffdf0.h keeps a reference and so never tests it.
class LockHolder_208b00
{
public:
    explicit LockHolder_208b00(BSNonReentrantSpinLock* a_lock) : lock(a_lock) { lock->Lock(); }
    ~LockHolder_208b00()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSNonReentrantSpinLock* lock;  // 00
};

// An engine array of counted scene objects.
class NodeArray_208b00
{
public:
    // The first object.
    NiPointer<NiAVObject>* QBuffer() const { return static_cast<NiPointer<NiAVObject>*>(data); }

    // One object; the index is not checked.
    NiPointer<NiAVObject>& operator[](std::uint32_t a_pos) { return QBuffer()[a_pos]; }

    // Lets go of all objects and keeps the block.
    void Clear()
    {
        if (data) {
            const std::uint32_t    count = size;
            NiPointer<NiAVObject>* item = QBuffer();
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~NiPointer();
                ++item;
            }
            size = 0;
        }
    }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(NodeArray_208b00) == 0x18, "NodeArray_208b00 size");

// The merged views of GrassManager lack the members this function uses.
class GrassManager_208b00
{
public:
    // Attaches the grass that waits for it.
    void Function208b00();  // compared: 0x208b00

    std::uint8_t           unk00[0x40];  // 00
    BSNonReentrantSpinLock waitingLock;  // 40
    std::uint32_t          unk44;        // 44
    NodeArray_208b00       waiting;      // 48
    std::uint64_t          unk60;        // 60
    NiPointer<NiNode>      grassNode;    // 68
};
static_assert(offsetof(GrassManager_208b00, waitingLock) == 0x40, "GrassManager_208b00::waitingLock offset");
static_assert(offsetof(GrassManager_208b00, waiting) == 0x48, "GrassManager_208b00::waiting offset");
static_assert(offsetof(GrassManager_208b00, grassNode) == 0x68, "GrassManager_208b00::grassNode offset");

constexpr std::uint32_t kGrassContext208b00 = 0x22;

void Functionfe3b80();  // callee at 0xfe3b80
