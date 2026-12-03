// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj262f20, SmartPtr262f20, AllocBase262f20, ArrayBase262f20, Obj262f20: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj262f20
{
public:
    virtual ~RefObj262f20();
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

class SmartPtr262f20
{
public:
    ~SmartPtr262f20()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj262f20* m_ptr;  // 0x00
};

struct AllocBase262f20
{
    ~AllocBase262f20();
    void Deallocate();

    SmartPtr262f20* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase262f20
{
    ~ArrayBase262f20();

    std::uint32_t m_size;  // 0x00
};

class Obj262f20 : public AllocBase262f20, public ArrayBase262f20
{
public:
    ~Obj262f20();
};
