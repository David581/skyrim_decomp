// Source exposure: mixed (the pinned image listing and its RTTI names; sibling source; community declarations and function bodies; CrashLogger PDB names).
// Code origin: adapted from the merged unmapped/support/NiTArray_fe1c80.cpp (the compaction) and gamebryo/nimain/NiTArray_2d6180.h (the classes), whose sibling sources are cited below.
// Adapted bodies: NiTArray::Compact (unmapped/support/NiTArray_fe1c80.cpp, CC0-1.0); NiTNewInterface::Deallocate, NiTNewInterface::NewArray, operator new[], NiPointer::~NiPointer, the NiPointer constructor, NiPointer::operator=, NiRefObject::IncRefCount and NiRefObject::DecRefCount (gamebryo/nimain/NiTArray_2d6180.h and .cpp, MIT and CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c60000_od_ob1_variant.cpp:1416 resembles NiTArray::Compact (found by the origin check after drafting, not opened, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_2_o2.cpp:296 (NiTArray::Compact, CC0-1.0; through the merged unmapped/support/NiTArray_fe1c80.cpp)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4.cpp:377 resembles NiPointer::NiPointer (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427b0000_c_o2.cpp:1250 resembles NiPointer::operator= (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_f_f4.cpp:54 resembles NiTNewInterface::Deallocate (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant.cpp:13381 (similar body: NiTNewInterface::Deallocate)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:374 (similar body: the NiPointer constructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/nipsysrotationmodifier_layout_support.h:361 (similar body: NiPointer::operator=)
// NiTArray, NiTNewInterface, NiPointer, NiRefObject: STANDIN EXE_RTTI; declared again because the merged NiTArray_2d6180.h has the array without Compact
// NiAVObject: STANDIN EXE_RTTI; a flat view, the classes between it and NiRefObject are left out
// Compact, pOldBase: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged NiTArray_fe1c80.h
// m_pBase, m_usMaxSize, m_usSize, m_usESize, m_usGrowBy, Deallocate, pArray: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged NiTArray_2d6180.h
// DeleteThis, IncRefCount, DecRefCount, _refCount, _ptr, a_rhs, a_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NewArray, count, bytes, next, old, T, Allocator: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

// Base of the reference-counted engine objects. The count is shared between threads.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Interlocked: owners in several threads share the count.
    void IncRefCount() { _InterlockedIncrement(&_refCount); }

    // The last owner deletes the object.
    void DecRefCount()
    {
        // Interlocked: owners in several threads share the count.
        long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

private:
    // volatile: the count changes through interlocked calls only.
    volatile long _refCount;  // 08
};

// Only reached through its reference count here.
class NiAVObject : public NiRefObject {};

// Smart pointer that holds one reference.
template <class T>
class NiPointer
{
public:
    NiPointer();  // compared callee: 0x17b040, clears the pointer

    // Takes a reference to the object.
    NiPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    // Gives the reference back.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // Pointer arrays come from the game heap.
    static void* operator new[](std::size_t bytes)
    {
        return MemoryManager::Instance().Allocate(bytes, 0, false);
    }

    // Takes the new reference before it gives up the old one.
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* old = _ptr;
        T* next = a_rhs._ptr;
        if (old != next) {
            if (next) {
                next->IncRefCount();
            }
            _ptr = next;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    bool operator!=(const NiPointer& a_rhs) const { return _ptr != a_rhs._ptr; }

private:
    T* _ptr;  // 00
};

// Allocation policy of an array whose elements need construction and destruction.
template <class T>
class NiTNewInterface
{
public:
    static T*   NewArray(unsigned int count);  // defined in NiTArray_21fa20.cpp; other units call the copy at 0xee3470
    // Destroys the elements and gives the block back.
    static void Deallocate(T* pArray) { delete[] pArray; }
};

// Growable array: allocated slots, slots in use and slots that are not empty are counted apart.
template <class T, class Allocator>
class NiTArray
{
public:
    virtual ~NiTArray();
    void Compact();  // compared: 0x21fa20

protected:
    T*             m_pBase;      // 08
    unsigned short m_usMaxSize;  // 10
    unsigned short m_usSize;     // 12
    unsigned short m_usESize;    // 14
    unsigned short m_usGrowBy;   // 16
};

// Moves the elements that are not empty to the front and shrinks the block to them.
template <class T, class Allocator>
inline void NiTArray<T, Allocator>::Compact()
{
    if (m_usESize == m_usSize) {
        return;
    }

    if (m_usESize) {
        for (unsigned short i = 0, j = 0; i < m_usSize; i++) {
            if (m_pBase[i] != nullptr) {
                if (m_pBase[j] != m_pBase[i]) {
                    m_pBase[j] = m_pBase[i];
                }
                j++;
            }
        }
    }

    T* pOldBase = m_pBase;
    m_usSize = m_usESize;
    m_usMaxSize = m_usSize;
    if (m_usMaxSize > 0) {
        m_pBase = Allocator::NewArray(m_usMaxSize);
        for (unsigned short i = 0; i < m_usSize; i++) {
            m_pBase[i] = pOldBase[i];
        }
    } else {
        m_pBase = nullptr;
    }
    Allocator::Deallocate(pOldBase);
}

static_assert(sizeof(NiTArray<NiPointer<NiAVObject>, NiTNewInterface<NiPointer<NiAVObject>>>) == 0x18, "NiTArray size");
