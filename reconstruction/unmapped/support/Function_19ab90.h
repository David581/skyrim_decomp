// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_19ab90, Base19ab90, Page19ab90, Elem19ab90: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Elem19ab90
{
    ~Elem19ab90();
    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(Elem19ab90) == 0x18, "Elem19ab90 size");

struct Page19ab90
{
    Elem19ab90  items[128];  // 000
    Page19ab90* next;        // C00
};
static_assert(offsetof(Page19ab90, next) == 0xC00, "Page19ab90::next offset");

struct Base19ab90
{
    ~Base19ab90();
    void FreePage(Page19ab90* a_page);

    std::uint64_t unk00;  // 00
};

class Function_19ab90 : public Base19ab90
{
public:
    ~Function_19ab90();  // compared: 0x19ab90

    void ReleaseHeadPage(Page19ab90* a_page, Page19ab90* a_nextPage)
    {
        if (a_page == tailPage) {
            unk28 = nullptr;
            front = nullptr;
            tailNextPtr = &headPage;
            tailPage = nullptr;
        } else {
            front = a_nextPage->items;
        }
        FreePage(a_page);
        headPage = a_nextPage;
    }

    Page19ab90*   headPage;     // 08
    Page19ab90**  tailNextPtr;  // 10
    Page19ab90*   tailPage;     // 18
    Page19ab90*   freePages;    // 20
    void*         unk28;        // 28
    Elem19ab90*   front;        // 30
    std::uint32_t count;        // 38
};
