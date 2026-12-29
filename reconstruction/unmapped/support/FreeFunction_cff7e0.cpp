// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, written after its lower-case counterpart FreeFunction_cff5f0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh-reconstruction.json
// 0xcff7e0 StringCase_cff7e0::ToUpper
// Adapted bodies: none
#include "FreeFunction_cff7e0.h"

// The two low bits of a string's pointer, which name the heap its text comes from.
inline int HeapType_cff7e0(const GString& a_string)
{
    return static_cast<int>(a_string.taggedDesc & GString::kHeapTypeMask);
}

// The heap that a string takes new text from.
inline GMemoryHeap* HeapOf_cff7e0(GString& a_string)
{
    GMemoryHeap* heap = nullptr;
    switch (HeapType_cff7e0(a_string)) {
    case 0:
        heap = g_globalHeap;
        break;
    case 1:
        heap = static_cast<HeapLookup_cff7e0*>(g_globalHeap)->GetAllocHeap(&a_string);
        break;
    case 2:
        heap = static_cast<StringDH_cff7e0&>(a_string).heap08;
        break;
    }
    return heap;
}

// A descriptor with room for a_length bytes; no bytes at all share the empty one.
inline GString::DataDesc* AllocData_cff7e0(GMemoryHeap* a_heap, std::size_t a_length)
{
    if (a_length == 0) {
        // The empty descriptor is shared between threads, so its count changes with a locked instruction.
        _InterlockedExchangeAdd(&g_emptyStringData.refCount, 1);
        return &g_emptyStringData;
    }
    GString::DataDesc* desc = static_cast<GString::DataDesc*>(a_heap->Alloc(sizeof(GString::DataDesc) + a_length, nullptr));
    desc->data[a_length] = 0;
    desc->refCount = 1;
    desc->capacity = a_length;
    return desc;
}

// Adds a_size bytes of UTF-8 text to the end of a string; a size of -1 means up to the terminator.
inline void AppendString_cff7e0(GString& a_string, const char* a_text, std::int64_t a_size)
{
    if (a_size == 0) {
        return;
    }
    if (a_size == -1) {
        a_size = std::strlen(a_text);
    }
    GString::DataDesc* old = a_string.get_desc();
    const std::size_t  length = old->capacity & ~kByteLengthFlag_cff7e0;
    GString::DataDesc* joined = AllocData_cff7e0(HeapOf_cff7e0(a_string), length + a_size);
    std::memcpy(joined->data, old->data, length);
    std::memcpy(joined->data + length, a_text, a_size);
    a_string.taggedDesc = reinterpret_cast<std::uintptr_t>(joined) | HeapType_cff7e0(a_string);
    old->Release();
}

// Returns an upper-case copy of the string.
GString StringCase_cff7e0::ToUpper() const
{
    const char*   source = c_str();
    GString       result(&g_emptyStringData);
    std::int64_t  offset = 0;
    char          buffer[512];
    std::uint32_t character;
    do {
        do {
            character = DecodeNextChar_cff7e0(&source);
            if (character == 0) {
                break;
            }
            EncodeChar_cff7e0(buffer, &offset, ToUpperChar_cff7e0(static_cast<wchar_t>(character)));
        } while (offset < static_cast<std::int64_t>(sizeof(buffer) - 8));
        AppendString_cff7e0(result, buffer, offset);
        offset = 0;
    } while (character != 0);
    return result;
}
