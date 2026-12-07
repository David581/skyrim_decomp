// Source exposure: mixed (pinned image listing; community source).
// Code origin: twin of the matched 0x262f20 (reconstruction/unmapped/support/Obj262f20.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj17b9c0, SmartPtr17b9c0, AllocBase17b9c0, ArrayBase17b9c0, Obj17b9c0: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj17b9c0
{
public:
    virtual ~RefObj17b9c0();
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

class SmartPtr17b9c0
{
public:
    ~SmartPtr17b9c0()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj17b9c0* m_ptr;  // 0x00
    std::uint8_t unk08[0x10];
};

struct AllocBase17b9c0
{
    ~AllocBase17b9c0();
    void Deallocate();

    SmartPtr17b9c0* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase17b9c0
{
    ~ArrayBase17b9c0();

    std::uint32_t m_size;  // 0x00
};

class Obj17b9c0 : public AllocBase17b9c0, public ArrayBase17b9c0
{
public:
    ~Obj17b9c0();
};
