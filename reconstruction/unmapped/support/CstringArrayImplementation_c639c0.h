// Source exposure: mixed (sibling-build symbol names; the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CstringArrayImplementation, BasicArrayImplementation_c639c0: EXE_RTTI; the base is BasicArrayImplementation<char*, 10>
// setString: SYMBOLS(tesv-2013-map)
// hkString_Free, hkString_Duplicate, unk08, m_x, m_allocator, a_index, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkMemoryAllocator_aaa830.h"

void  hkString_Free(char* a_string);             // callee at 0xaa5e50, declared only
char* hkString_Duplicate(const char* a_string);  // callee at 0xaa5e80, declared only

// The array and the allocator of its storage. The merged BasicArrayImplementation in
// leaves/HavokRouterArrayTeardownDeallocators.h types the allocator as a stand-in with a table member.
template <class T, int N>
struct BasicArrayImplementation_c639c0
{
    virtual ~BasicArrayImplementation_c639c0();

    std::uint64_t      unk08;        // 08
    hkArray<T>         m_x;          // 10
    hkMemoryAllocator* m_allocator;  // 20
};

// An array of strings, each of which the array owns.
struct CstringArrayImplementation : public BasicArrayImplementation_c639c0<char*, 10>
{
    void setString(int a_index, const char* a_value);  // compared: 0xc639c0; slot 0C of the class's table
};
static_assert(offsetof(CstringArrayImplementation, m_x) == 0x10, "m_x offset");
static_assert(sizeof(CstringArrayImplementation) == 0x28, "CstringArrayImplementation size");
