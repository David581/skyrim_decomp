// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj15339c0, SmartPtr15339c0, AllocBase15339c0, ArrayBase15339c0, Obj15339c0: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj15339c0
{
public:
    virtual ~RefObj15339c0();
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

class SmartPtr15339c0
{
public:
    ~SmartPtr15339c0()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj15339c0* m_ptr;  // 0x00
};

struct AllocBase15339c0
{
    ~AllocBase15339c0();
    void Deallocate();

    SmartPtr15339c0* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase15339c0
{
    ~ArrayBase15339c0();

    std::uint32_t m_size;  // 0x00
};

class Obj15339c0 : public AllocBase15339c0, public ArrayBase15339c0
{
public:
    ~Obj15339c0();
};
