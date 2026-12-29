// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array members come from the community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTArray, NiTArray::_data, NiTArray::_capacity, NiTArray::_freeIdx, NiTArray::_size, NiTArray::_growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArrayTable, ArrayTable::arrays, ArrayTable::unk3018, ArrayTable::criticalSection, g_arrayTable331dbe8, Functionf1a970, a_index: GUESS(low); the table is made by the code just before the function, with 0x201 arrays that grow by ten
// CRITICAL_SECTION, EnterCriticalSection, LeaveCriticalSection: the Windows names of the two imported functions
// CRITICAL_SECTION::debugInfo, CRITICAL_SECTION::lockCount, CRITICAL_SECTION::recursionCount, CRITICAL_SECTION::owningThread, CRITICAL_SECTION::lockSemaphore, CRITICAL_SECTION::spinCount: GUESS(low); the members Windows documents, named as in the merged bscore/BSCriticalSection_cea7e0.h
#pragma once

#include <cstddef>
#include <cstdint>

struct CRITICAL_SECTION
{
    void*          debugInfo;       // 00
    std::int32_t   lockCount;       // 08
    std::int32_t   recursionCount;  // 0C
    void*          owningThread;    // 10
    void*          lockSemaphore;   // 18
    std::uintptr_t spinCount;       // 20
};
static_assert(sizeof(CRITICAL_SECTION) == 0x28, "CRITICAL_SECTION size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* a_section);

// An array that keeps the index of its first free place.
class NiTArray
{
public:
    virtual ~NiTArray();

    void**        _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};
static_assert(offsetof(NiTArray, _freeIdx) == 0x12, "NiTArray::_freeIdx offset");
static_assert(sizeof(NiTArray) == 0x18, "NiTArray size");

// Arrays that several threads fill, under one lock.
struct ArrayTable
{
    NiTArray         arrays[0x201];    // 0000
    std::uint8_t     unk3018[0x68];    // 3018
    CRITICAL_SECTION criticalSection;  // 3080
};
static_assert(offsetof(ArrayTable, criticalSection) == 0x3080, "ArrayTable::criticalSection offset");

extern ArrayTable* g_arrayTable331dbe8;

std::uint32_t Functionf1a970(std::uint32_t a_index);  // compared: 0xf1a970
