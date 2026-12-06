// Source exposure: mixed (pinned image listing; community source).
// Code origin: twin of the matched 0x262f20 (reconstruction/unmapped/support/Obj262f20.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj82b480, SmartPtr82b480, AllocBase82b480, ArrayBase82b480, Obj82b480: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj82b480
{
public:
    virtual ~RefObj82b480();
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

class SmartPtr82b480
{
public:
    ~SmartPtr82b480()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj82b480* m_ptr;  // 0x00
    std::uint8_t unk08[0x8];
};

struct AllocBase82b480
{
    ~AllocBase82b480();
    void Deallocate();

    SmartPtr82b480* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase82b480
{
    ~ArrayBase82b480();

    std::uint32_t m_size;  // 0x00
};

class Obj82b480 : public AllocBase82b480, public ArrayBase82b480
{
public:
    ~Obj82b480();
};
