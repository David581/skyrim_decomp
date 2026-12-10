// Source exposure: mixed (pinned image listing; community declarations, also through hkReferencedObject.h; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; DeallocateTagged follows the operator delete of the matched 0x3fe870 (reconstruction/bshavok/hkError.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryAllocator, hkMemoryAllocator::BlockFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkMemoryRouter, g_hkMemoryRouterTlsSlot, TlsGetValue, allocator58: GUESS(low) STANDIN
// hkReferencedObjectInlineView, DeallocateTagged, memSizeAndFlags, referenceCount, unk0C, a_ptr, a_size, object, memSize, size, router: GUESS(low) STANDIN; stands for hkReferencedObject with its destructor inline, which the shared hkReferencedObject.h declares out of line
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class hkMemoryAllocator
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void BlockFree(void* a_ptr, std::int32_t a_size) = 0;
};

struct hkMemoryRouter
{
    std::uint8_t unk00[0x58];
    hkMemoryAllocator* allocator58;
};

extern std::uint32_t g_hkMemoryRouterTlsSlot;

// The deleting destructors built on this view inline every destructor down to hkBaseObject, so the only table
// store left is hkBaseObject's. Every class declares its own class allocator, as Havok classes do, and frees
// through DeallocateTagged: the object's tagged size, or the size the compiler passes when the tag is 0xFFFF,
// goes back to the thread's memory router.
class hkReferencedObjectInlineView : public hkBaseObject
{
public:
    ~hkReferencedObjectInlineView() override {}

    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

    static void DeallocateTagged(void* a_ptr, std::size_t a_size)
    {
        auto* object = static_cast<hkReferencedObjectInlineView*>(a_ptr);
        std::uint16_t memSize = object->memSizeAndFlags;
        std::int32_t size = (memSize == 0xFFFFu) ? static_cast<std::int32_t>(a_size) : static_cast<std::int32_t>(memSize);
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        router->allocator58->BlockFree(a_ptr, size);
    }

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t referenceCount;  // 0A
    std::uint8_t unk0C[0x4];  // 0C
};
static_assert(sizeof(hkReferencedObjectInlineView) == 0x10, "hkReferencedObjectInlineView size");
