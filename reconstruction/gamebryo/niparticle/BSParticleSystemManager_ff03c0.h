// Source exposure: mixed (community headers; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleSystemManager, NiNode, NiAVObject: EXE_RTTI
// BSReadWriteLock, LockForRead, UnlockForRead, BSReadLockGuard, NiTArray, _data, _capacity, _freeIdx, _size, _growthSize, NiPointer, _ptr, children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSParticleSystemManager::FindChildIndex, g_sceneGraphLock332e310, guarded, unk04, unk08: GUESS(low)
// Adapted bodies: none
// BSReadLockGuard::BSReadLockGuard and BSReadLockGuard::~BSReadLockGuard resemble CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:116 and :121 (MIT) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// unk00: GUESS(low)
#pragma once

#include <cstdint>

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    // 00
    std::uint32_t unk00;
    // 04
    std::uint32_t unk04;
};

// Holds a shared lock for the life of the scope.
class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& lock) :
        guarded(lock)
    {
        guarded.LockForRead();
    }

    ~BSReadLockGuard()
    {
        guarded.UnlockForRead();
    }

private:
    BSReadWriteLock& guarded;
};

template <class T>
class NiPointer
{
public:
    T* _ptr;
};

template <class T>
class NiTArray
{
public:
    virtual ~NiTArray();

    // 08
    T* _data;
    // 10
    std::uint16_t _capacity;
    // 12: one past the highest slot in use
    std::uint16_t _freeIdx;
    // 14
    std::uint16_t _size;
    // 16
    std::uint16_t _growthSize;
};

class NiAVObject
{
public:
    virtual ~NiAVObject();

    // 08
    std::uint8_t unk08[0x108];
};

class NiNode : public NiAVObject
{
public:
    // 110
    NiTArray<NiPointer<NiAVObject>> children;
};
static_assert(0x128 == sizeof(NiNode), "the child array ends the node");

// The scene graph lock; it guards every manager's child list.
extern BSReadWriteLock g_sceneGraphLock332e310;

class BSParticleSystemManager : public NiNode
{
public:
    // The child slot holding child, or -1 when it is not attached here.
    std::int32_t FindChildIndex(NiAVObject* child);
};
