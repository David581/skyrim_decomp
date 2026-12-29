// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GString, DataDesc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetAllocHeap, StringDH_cff5f0, HeapLookup_cff5f0, heap08, DecodeNextChar_cff5f0, EncodeChar_cff5f0, ToLowerChar_cff5f0, HeapType_cff5f0, HeapOf_cff5f0, AllocData_cff5f0, AppendString_cff5f0, kByteLengthFlag_cff5f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "thirdparty/scaleform/GString_cff530.h"

// The heap's lookup of the heap that holds an address, one slot past the shared declaration.
class HeapLookup_cff5f0 : public GMemoryHeap
{
public:
    virtual GMemoryHeap* GetAllocHeap(const void* a_ptr);  // 0F
};

// A string that carries the heap its text comes from.
class StringDH_cff5f0 : public GString
{
public:
    GMemoryHeap* heap08;  // 08
};
static_assert(sizeof(StringDH_cff5f0) == 0x10, "StringDH_cff5f0 size");

// The top bit of a descriptor's capacity is a flag, not part of the length.
constexpr std::uint64_t kByteLengthFlag_cff5f0 = 0x8000000000000000ull;

std::uint32_t DecodeNextChar_cff5f0(const char** a_cursor);                                             // callee at 0xd048a0
void          EncodeChar_cff5f0(char* a_buffer, std::int64_t* a_offset, std::uint32_t a_character);  // callee at 0xd05040
int           ToLowerChar_cff5f0(wchar_t a_character);                                               // callee at 0xcfc3e0
