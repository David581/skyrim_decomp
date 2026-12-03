// Source exposure: mixed (class names from the image's RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPath: EXE_RTTI
// BSTSmartPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatPath::Function8d9ca0, CombatPath::GetRequest, Unk_01, Unk_02, Unk_03, Unk_04, CombatPathRequest, refCount, pad0C, unk10, unk108, IncRef, DecRef: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class CombatPathRequest
{
public:
    virtual ~CombatPathRequest();  // 00

    void IncRef()
    {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));  // the reference count is an interlocked counter
    }

    void DecRef()
    {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) == 0) {  // the reference count is an interlocked counter
            delete this;
        }
    }

    volatile std::uint32_t refCount;      // 008
    std::uint32_t          pad0C;         // 00C
    std::uint8_t           unk10[0xF8];   // 010
    float                  unk108;        // 108
};

template <class T>
class BSTSmartPointer
{
public:
    explicit BSTSmartPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (_ptr) {
            _ptr->IncRef();
        }
    }

    ~BSTSmartPointer()
    {
        if (_ptr) {
            _ptr->DecRef();
        }
    }

    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

class CombatPath
{
public:
    virtual ~CombatPath();                   // 00
    virtual void               Unk_01();     // 01
    virtual void               Unk_02();     // 02
    virtual void               Unk_03();     // 03
    virtual void               Unk_04();     // 04
    virtual CombatPathRequest* GetRequest();  // 05

    void Function8d9ca0(float a_value);
};
