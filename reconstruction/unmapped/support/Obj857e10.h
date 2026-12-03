// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj857e10, SmartPtr857e10, AllocBase857e10, ArrayBase857e10, Obj857e10: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj857e10
{
public:
    virtual ~RefObj857e10();
    virtual void DeleteThis();

    void Release()
    {
        // Atomic refcount release on intrusive refcounted object.
        const long count = _InterlockedDecrement(&m_refCount);
        if (count == 0)
        {
            DeleteThis();
        }
    }

    long m_refCount;  // 0x08
};

class SmartPtr857e10
{
public:
    ~SmartPtr857e10()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj857e10* m_ptr;  // 0x00
};

struct AllocBase857e10
{
    ~AllocBase857e10();
    void Deallocate();

    SmartPtr857e10* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase857e10
{
    ~ArrayBase857e10();

    std::uint32_t m_size;  // 0x00
};

class Obj857e10 : public AllocBase857e10, public ArrayBase857e10
{
public:
    ~Obj857e10();
};
