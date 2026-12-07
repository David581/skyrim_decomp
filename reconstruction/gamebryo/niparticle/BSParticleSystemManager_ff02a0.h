// Source exposure: mixed (community headers; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleSystemManager, NiNode, NiAVObject, NiRefObject, NiTObjectArray: EXE_RTTI
// NiNode size: CRASHLOGGER_PDB(59818@2026.10.24); 0x128 bytes, as in the generated layout
// NiRefObject::DeleteThis, NiRefObject::_refCount, NiNode::DetachChild1, NiNode::children, NiTArray::_data, NiTArray::_capacity, NiTArray::_freeIdx, NiTArray::_size, NiTArray::_growthSize, NiPointer, BSReadWriteLock, BSReadWriteLock::LockForRead, BSReadWriteLock::UnlockForRead, BSReadLockGuard, BSReadLockGuard::_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSParticleSystemManager::DetachChildInSlot, NiNode::LockedChildAt, NiPointer::Drop, NiPointer::held, NiAVObject::unk010, NiRefObject::unk0C, Slot02 to Slot36, g_sceneGraphLock332e310: GUESS(low); padding slots stand for virtual functions this unit does not call
// Adapted bodies: none
// The read lock guard and the NiPointer release resemble CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:116 and :121 and include/RE/N/NiSmartPointer.h:75 (MIT) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 resembles NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// NiTArray: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <intrin.h>
#include <cstdint>

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();
};

class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& lock) : _lock(lock) { _lock.LockForRead(); }
    ~BSReadLockGuard() { _lock.UnlockForRead(); }

    // 00
    BSReadWriteLock& _lock;
};

// The scene graph lock; it guards every manager's child list.
extern BSReadWriteLock g_sceneGraphLock332e310;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // 08
    long _refCount;
    // 0C
    std::uint32_t unk0C;
};

template <class T>
class NiPointer
{
public:
    NiPointer() : held(nullptr) {}
    ~NiPointer() { Drop(); }

    void Drop()
    {
        T* const object = held;
        if (object) {
            // scene objects are shared between threads, so the count is released atomically
            const long count = _InterlockedDecrement(&object->_refCount);
            if (count == 0) {
                object->DeleteThis();
            }
        }
    }

    // 00
    T* held;
};

class NiAVObject : public NiRefObject
{
public:
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();

    // 10
    std::uint8_t unk010[0x100];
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
    // 12
    std::uint16_t _freeIdx;
    // 14
    std::uint16_t _size;
    // 16
    std::uint16_t _growthSize;
};

template <class T>
class NiTObjectArray : public NiTArray<T>
{
};

class NiNode : public NiAVObject
{
public:
    // 37
    virtual void DetachChild1(NiAVObject* child, NiPointer<NiAVObject>& detached);

    // Reads the child in slot index under the scene graph read lock; a slot past the table yields null.
    NiAVObject* LockedChildAt(std::uint32_t index) const
    {
        BSReadLockGuard guard(g_sceneGraphLock332e310);
        NiAVObject* child = nullptr;
        if (index < children._capacity) {
            child = children._data[index];
        }
        return child;
    }

    // 110
    NiTObjectArray<NiAVObject*> children;
};
static_assert(0x128 == sizeof(NiNode), "node footprint (CrashLogger layout)");

class BSParticleSystemManager : public NiNode
{
public:
    // A second copy of the locked detach; which class owns this address is not known.
    void DetachChildInSlot(std::uint32_t index);
};
