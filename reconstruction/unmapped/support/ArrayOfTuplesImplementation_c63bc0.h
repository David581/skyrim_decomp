// Source exposure: mixed (sibling-build symbol names; the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayOfTuplesImplementation, ArrayOfTuplesImplementation::View, hkDataArrayImpl, hkDataRefCounted: EXE_RTTI
// setAll, swizzleObjectMember: SYMBOLS(tesv-2013-map)
// hkMemoryRouter, g_hkMemoryRouterTlsSlot, TlsGetValue, memSizeAndFlags, referenceCount, allocator58, unk00, unk0A, unk18, unk20: GUESS(low)
// setByte, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot19, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot30, Slot31, Slot32: GUESS(low)
// m_original, m_content, m_startIndex, a_original, a_startIndex, a_name, a_values, a_size, a_index, a_value, a_numBytes: GUESS(low)
// unk08, unk10, unk28, unk30, unk38, unk40, unk48, unk50: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkMemoryAllocator_aaa830.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

struct hkMemoryRouter
{
    std::uint64_t      unk00;        // 00
    std::uint64_t      unk08;        // 08
    std::uint64_t      unk10;        // 10
    std::uint64_t      unk18;        // 18
    std::uint64_t      unk20;        // 20
    std::uint64_t      unk28;        // 28
    std::uint64_t      unk30;        // 30
    std::uint64_t      unk38;        // 38
    std::uint64_t      unk40;        // 40
    std::uint64_t      unk48;        // 48
    std::uint64_t      unk50;        // 50
    hkMemoryAllocator* allocator58;  // 58
};

extern std::uint32_t g_hkMemoryRouterTlsSlot;  // external: 0x325a844

// The merged hkDataRefCounted in leaves/HavokRouterArrayTeardownDeallocators.h has no operator new, constructor or count.
class hkDataRefCounted
{
public:
    // Takes the object from the heap of the calling thread and records the size of its block in it.
    static void* operator new(std::size_t a_numBytes)
    {
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        auto* object = static_cast<hkDataRefCounted*>(router->allocator58->BlockAlloc(static_cast<int>(a_numBytes)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_numBytes);
        return object;
    }

    hkDataRefCounted() :
        memSizeAndFlags(0xFFFF),
        unk0A(0),
        referenceCount(0)
    {
    }

    virtual ~hkDataRefCounted();  // 00

    std::uint16_t memSizeAndFlags;  // 08
    std::uint16_t unk0A;            // 0A
    std::int32_t  referenceCount;   // 0C
};
static_assert(sizeof(hkDataRefCounted) == 0x10, "hkDataRefCounted size");

// The interface of an array in reflected data, up to the last slot that is used here.
class hkDataArrayImpl : public hkDataRefCounted
{
public:
    virtual void             Slot01();                                                // 01
    virtual void             Slot02();                                                // 02
    virtual void             Slot03();                                                // 03
    virtual void             Slot04();                                                // 04
    virtual void             Slot05();                                                // 05
    virtual void             Slot06();                                                // 06
    virtual void             Slot07();                                                // 07
    virtual hkDataArrayImpl* swizzleObjectMember(const char* a_name) const;           // 08
    virtual void             Slot09();                                                // 09
    virtual void             Slot10();                                                // 0A
    virtual void             Slot11();                                                // 0B
    virtual void             Slot12();                                                // 0C
    virtual void             Slot13();                                                // 0D
    virtual void             Slot14();                                                // 0E
    virtual void             Slot15();                                                // 0F
    virtual void             Slot16();                                                // 10
    virtual void             Slot17();                                                // 11
    virtual void             setByte(int a_index, unsigned char a_value);             // 12
    virtual void             Slot19();                                                // 13
    virtual void             Slot20();                                                // 14
    virtual void             Slot21();                                                // 15
    virtual void             Slot22();                                                // 16
    virtual void             Slot23();                                                // 17
    virtual void             Slot24();                                                // 18
    virtual void             Slot25();                                                // 19
    virtual void             Slot26();                                                // 1A
    virtual void             Slot27();                                                // 1B
    virtual void             Slot28();                                                // 1C
    virtual void             Slot29();                                                // 1D
    virtual void             Slot30();                                                // 1E
    virtual void             Slot31();                                                // 1F
    virtual void             Slot32();                                                // 20
    virtual void             setAll(const unsigned char* a_values, int a_size);       // 21
};

// An array whose elements are tuples; the values of all tuples lie one after the other in a flat array.
struct ArrayOfTuplesImplementation : public hkDataArrayImpl
{
    struct View;

    hkDataArrayImpl* swizzleObjectMember(const char* a_name) const override;  // 08

    hkDataArrayImpl* m_content;  // 10
    std::uint64_t    unk18;      // 18
    std::uint64_t    unk20;      // 20
};
static_assert(offsetof(ArrayOfTuplesImplementation, m_content) == 0x10, "m_content offset");
static_assert(sizeof(ArrayOfTuplesImplementation) == 0x28, "ArrayOfTuplesImplementation size");

// One tuple of such an array, seen as an array of its own.
struct ArrayOfTuplesImplementation::View : public hkDataArrayImpl
{
    View(ArrayOfTuplesImplementation* a_original, int a_startIndex) :
        m_original(a_original),
        m_startIndex(a_startIndex)
    {
    }

    hkDataArrayImpl* swizzleObjectMember(const char* a_name) const override;  // 08, compared: 0xc63bc0
    void             setAll(const unsigned char* a_values, int a_size) override;  // 21, compared: 0xc62e70 in ArrayOfTuplesImplementation_c62e70.cpp

    ArrayOfTuplesImplementation* m_original;    // 10
    std::int32_t                 m_startIndex;  // 18
};
static_assert(sizeof(ArrayOfTuplesImplementation::View) == 0x20, "the size the view is created with");
