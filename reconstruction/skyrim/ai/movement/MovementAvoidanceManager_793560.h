// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAvoidanceManager, MovementAvoidanceManager::~MovementAvoidanceManager: GUESS(low); the body at 0x793560 is a destructor, CrashLogger labels it MovementAvoidanceManager::ctor
// MovementAvoidanceManager::ctor: CRASHLOGGER_PDB(59818@2026.10.24); contradicted by the body, which tears the object down
// BSTArrayHeapAllocator, BSTArrayBase: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementAvoidanceBase, MovementAvoidanceHolder, avoidanceArray, g_avoidanceSingleton, g_avoidanceBaseSingleton, FreeArray: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MovementAvoidanceBase;
class MovementAvoidanceManager;

extern MovementAvoidanceManager* g_avoidanceSingleton;
extern MovementAvoidanceBase*    g_avoidanceBaseSingleton;

class BSTArrayHeapAllocator
{
public:
    ~BSTArrayHeapAllocator();  // external

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t pad0C;      // 0C
};

class BSTArrayBase
{
public:
    ~BSTArrayBase();  // external

    std::uint32_t _size;  // 00
    std::uint32_t pad04;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    void FreeArray();  // external

    ~BSTArray()
    {
        if (_data) {
            FreeArray();
            _size = 0;
        }
    }
};

class MovementAvoidanceBase
{
public:
    virtual ~MovementAvoidanceBase()
    {
        g_avoidanceBaseSingleton = nullptr;
    }

    std::uint64_t unk08;  // 08
};

class MovementAvoidanceHolder
{
public:
    ~MovementAvoidanceHolder()
    {
        g_avoidanceSingleton = nullptr;
    }

    std::uint8_t pad00;  // 00
};

class MovementAvoidanceManager : public MovementAvoidanceBase
{
public:
    ~MovementAvoidanceManager() override;  // compared: 0x793560

    MovementAvoidanceHolder holder;          // 10
    BSTArray<void*>         avoidanceArray;  // 18
};
static_assert(offsetof(MovementAvoidanceManager, avoidanceArray) == 0x18, "avoidanceArray offset");
