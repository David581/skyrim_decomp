// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAttackDataMap::attackDataMap, BGSAttackDataMap, BGSAttackData, BSFixedString, NiRefObject, NiPointer, DeleteThis, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BGSAttackDataMap: EXE_RTTI
// Function44aab0, Function44b0a0, AttackDataTable44aab0, refCount, unk0C, a_name: GUESS(low)
// NiPointer::ptr: GUESS(low); names not taken from a source
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // atomic release; the last reference deletes the object
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            DeleteThis();
        }
    }

    // 08
    long          refCount;
    // 0C
    std::uint32_t unk0C;
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        ptr(nullptr)
    {}

    ~NiPointer()
    {
        if (ptr) {
            // interlocked release: the counter is shared between threads
            const long count = _InterlockedDecrement(&ptr->refCount);
            if (count == 0) {
                ptr->DeleteThis();
            }
        }
    }

    T* ptr;
};

class BGSAttackData : public NiRefObject
{
};

class BSFixedString;

// The hash map member at 0x10; only its lookup is used here.
struct AttackDataTable44aab0
{
    bool Function44b0a0(const BSFixedString& a_name, NiPointer<BGSAttackData>& a_found);

    // 00
    std::uint8_t unk00[0x38];
};

class BGSAttackDataMap : public NiRefObject
{
public:
    bool Function44aab0(const BSFixedString& a_name);

    // 10
    AttackDataTable44aab0 attackDataMap;
};
static_assert(0x48 == sizeof(BGSAttackDataMap), "map ends where the race pointer would begin");
