// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObjectNET, NiObjectNET::~NiObjectNET, NiObject, NiRefObject, NiPointer, BSFixedString, NiTimeController, NiExtraData, extraDataSize, maxSize, extra, controllers, name, DeleteExtraData, BSFixedString::~BSFixedString, BSWriteLockGuard, LockForWrite, UnlockForWrite, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock, g_lock331c618, FreeExtraDataArray: GUESS(low) STANDIN; unit-local views of the lock and extra-data release helper
// ms_totalObjects, unk0C: GUESS(low); storage between the base members and the vtable slots
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_0_f4.cpp:522 resembles BSWriteLockGuard::BSWriteLockGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nismartpointer.h:7 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nismartpointer.h:11 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cb0000_3_f4.cpp:312 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_3_f4.cpp:49 resembles NiRefObject::~NiRefObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// BSReadWriteLock, g_lock331c618: GUESS(low) STANDIN; the lock and its guard as the shared bscore header shapes them
class BSReadWriteLock
{
public:
    void LockForWrite();
    void UnlockForWrite();
};

class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock& a_lock) : _lockObject(&a_lock) { _lockObject->LockForWrite(); }
    ~BSWriteLockGuard()
    {
        if (_lockObject) {
            _lockObject->UnlockForWrite();
        }
    }

private:
    BSReadWriteLock* _lockObject;  // 00
};

extern BSReadWriteLock g_lock331c618;

class NiExtraData;
class NiTimeController;

class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00
    virtual void DeleteThis();  // 01

    static volatile long ms_totalObjects;  // volatile: the shared object count is changed by interlocked operations in other units

    // volatile: the reference count is changed by interlocked operations in this and other units
    volatile std::uint32_t _refCount;  // 08
    std::uint8_t           unk0C[4];   // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
public:
    ~NiObject() override;  // 00
};

class BSFixedString
{
public:
    ~BSFixedString();

    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        T* const ptr = pointer;
        if (ptr) {
            // hot path: reference counts are dropped atomically
            const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&ptr->_refCount));
            if (count == 0) {
                ptr->DeleteThis();
            }
        }
    }

    T* pointer;  // 00
};

class NiTimeController : public NiObject
{
public:
    ~NiTimeController() override;  // 00
};

class NiObjectNET : public NiObject
{
public:
    ~NiObjectNET() override;  // 00

    void DeleteExtraData(std::uint16_t a_extraDataIndex);

    BSFixedString               name;           // 10
    NiPointer<NiTimeController> controllers;    // 18
    NiExtraData**               extra;          // 20
    std::uint16_t               extraDataSize;  // 28
    std::uint16_t               maxSize;        // 2A
    std::uint8_t                unk2C[4];        // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");
static_assert(offsetof(NiObjectNET, extra) == 0x20, "NiObjectNET::extra offset");
static_assert(offsetof(NiObjectNET, extraDataSize) == 0x28, "NiObjectNET::extraDataSize offset");

void FreeExtraDataArray(void* a_ptr);
