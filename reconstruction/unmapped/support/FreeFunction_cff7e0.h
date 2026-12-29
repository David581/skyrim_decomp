// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, written after its lower-case counterpart FreeFunction_cff5f0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GString, DataDesc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ToUpper, GetAllocHeap, StringCase_cff7e0, StringDH_cff7e0, HeapLookup_cff7e0, heap08, DecodeNextChar_cff7e0, EncodeChar_cff7e0, ToUpperChar_cff7e0, HeapType_cff7e0, HeapOf_cff7e0, AllocData_cff7e0, AppendString_cff7e0, kByteLengthFlag_cff7e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "thirdparty/scaleform/GString_cff530.h"

// The heap's lookup of the heap that holds an address, one slot past the shared declaration.
class HeapLookup_cff7e0 : public GMemoryHeap
{
public:
    virtual GMemoryHeap* GetAllocHeap(const void* a_ptr);  // 0F
};

// A string that carries the heap its text comes from.
class StringDH_cff7e0 : public GString
{
public:
    GMemoryHeap* heap08;  // 08
};
static_assert(sizeof(StringDH_cff7e0) == 0x10, "StringDH_cff7e0 size");

// The case conversion, which the shared string declaration does not have.
class StringCase_cff7e0 : public GString
{
public:
    GString ToUpper() const;  // compared: 0xcff7e0
};

// The top bit of a descriptor's capacity is a flag, not part of the length.
constexpr std::uint64_t kByteLengthFlag_cff7e0 = 0x8000000000000000ull;

std::uint32_t DecodeNextChar_cff7e0(const char** a_cursor);                                          // external: 0xd048a0
void          EncodeChar_cff7e0(char* a_buffer, std::int64_t* a_offset, std::uint32_t a_character);  // external: 0xd05040
int           ToUpperChar_cff7e0(wchar_t a_character);                                               // external: 0xcfc470
