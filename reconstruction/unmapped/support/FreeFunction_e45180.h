// Source exposure: mixed (pinned image listing; CrashLogger function size; included library headers).
// Code origin: original reconstruction using the project's GMemoryHeap.h and GRefCountNTSImpl.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functione45180, and class, member and global names ending in _e45180 or e45180: GUESS(low)
// GMemoryHeap, g_globalHeap, GRefCountNTSImpl: from the included headers, labelled there
#pragma once
#include <cstdint>
#include <intrin.h>
#include "../../bsscaleform/GMemoryHeap.h"
#include "../../thirdparty/scaleform/GRefCountNTSImpl.h"

struct StringDatae45180
{
    std::uint64_t length;  // 00
    long refCount;         // 08
};

// A shared string that remembers the heap it was built on.
struct HeapStringe45180
{
    HeapStringe45180(const HeapStringe45180& a_source, GMemoryHeap* a_heap);  // callee at 0xcfe3d0
    ~HeapStringe45180()
    {
        StringDatae45180* shared = reinterpret_cast<StringDatae45180*>(tagged & ~std::uintptr_t{ 3 });
        // Atomic decrement; the last holder frees.
        if (_InterlockedExchangeAdd(&shared->refCount, -1) == 1) {
            g_globalHeap->Free(shared);
        }
    }

    std::uintptr_t tagged;  // 00
    GMemoryHeap* heap;      // 08
};

struct Fonte45180
{
    void Release();  // callee at 0xd4fb80

    std::int32_t refCount;  // 00
};

struct ImagePointere45180
{
    ImagePointere45180(const ImagePointere45180& a_other)
    {
        if (a_other.ptr) {
            a_other.ptr->AddRef();
        }
        ptr = a_other.ptr;
    }
    ~ImagePointere45180()
    {
        if (ptr) {
            ptr->Release();
        }
    }
    void Clear()
    {
        if (ptr) {
            ptr->Release();
        }
        ptr = nullptr;
    }

    GRefCountNTSImpl* ptr;
};

struct FontPointere45180
{
    FontPointere45180(const FontPointere45180& a_other)
    {
        if (a_other.ptr) {
            ++a_other.ptr->refCount;
        }
        ptr = a_other.ptr;
    }
    ~FontPointere45180()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    Fonte45180* ptr;
};

struct TextFormate45180
{
    static constexpr std::uint16_t kHasImage = 0x200;

    TextFormate45180(const TextFormate45180& a_source) :
        refCount(1),
        fontList(a_source.fontList, a_source.fontList.heap),
        url(a_source.url, a_source.fontList.heap),
        image(a_source.image),
        font(a_source.font),
        color(a_source.color),
        letterSpacing(a_source.letterSpacing),
        fontSize(a_source.fontSize),
        flags(a_source.flags),
        presentMask(a_source.presentMask)
    {}

    void Release()
    {
        if (--refCount == 0) {
            this->~TextFormate45180();
            g_globalHeap->Free(this);
        }
    }
    void* FindImage() const;  // callee at 0xdfef80
    void ClearImage()
    {
        image.Clear();
        presentMask |= kHasImage;
    }

    std::uint32_t refCount;         // 00
    HeapStringe45180 fontList;      // 08
    HeapStringe45180 url;           // 18
    ImagePointere45180 image;       // 28
    FontPointere45180 font;         // 30
    std::uint32_t color;            // 38
    std::uint16_t letterSpacing;    // 3C
    std::uint16_t fontSize;         // 3E
    std::uint8_t flags;             // 40
    std::uint16_t presentMask;      // 42
};

struct FormatCachee45180
{
    TextFormate45180* FindFormat(const TextFormate45180& a_format);  // callee at 0xdfe290
};

struct TextRune45180
{
    FormatCachee45180* GetFormatCache();  // callee at 0xe3e8f0

    std::uint8_t unk00[0x38];
    TextFormate45180* format;    // 38
};

void Functione45180(TextRune45180* a_run, const TextFormate45180* a_format);
