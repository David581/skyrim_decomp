// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: written from the pinned image listing; the layout follows CommonLibSSE-NG, and the bodies named under Adapted bodies follow merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ItemCardText947110::Set, from String_610d20::Set in unmapped/support/FreeFunction_610d20.h, and GPtr947110, from GPtr in bsscaleform/GFxMovieView_907130.h (both of this project)
// ItemCard::obj, ItemCard::infoText, ItemCard::unk28, ItemCard::view: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unk28 is two plain members there; declared again because skyrim/interface/ItemCard_9490d0.h leaves the texts out and unmapped/support/ItemCard_948740.h has no constructor
// ItemCard: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); that the constructor is one of this class follows from the four members it sets up
// ItemCardText947110::data, ItemCardText947110::length, ItemCardText947110::capacity, ItemCardText947110::Set, a_text, a_maxLen, count, limit, needed, oldData, oldCap, curData, room: GUESS(low)
// GPtr947110, GPtr947110::GPtr947110, GPtr947110::~GPtr947110, GPtr947110::operator=, a_source, object: GUESS(low) STANDIN
// ItemCardText947110, a_movie, kInfoTextLength: GUESS(low) STANDIN
// GFxMovieView, GFxValue: from skyrim/interface/GFxMovieView_91c1f0.h, labelled there; String_610d20, AllocateBlock, ClampLength_610d20, FreeBuffer_610d20, Function10c1d0, Function10c240: from unmapped/support/FreeFunction_610d20.h and its includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "GFxMovieView_91c1f0.h"
#include "unmapped/support/FreeFunction_610d20.h"

// The room asked for the first text.
constexpr std::uint16_t kInfoTextLength = 0x800;

// A text that starts empty and frees its characters. A class of its own, not one on String_610d20, because the limit of Set has two bytes here.
struct ItemCardText947110
{
    // Starts without a block.
    ItemCardText947110() : data(nullptr), length(0), capacity(0) {}
    ~ItemCardText947110();  // callee at 0x10d6a0

    // Copies a text into the block, which is replaced when it is too small. A limit that is not zero asks for room for as many characters.
    // BUG: original does not handle a failed allocation: the old block is not given back.
    bool Set(const char* a_text, std::uint16_t a_maxLen = 0)
    {
        std::uint32_t       count = a_text ? static_cast<std::uint32_t>(std::strlen(a_text)) : 0u;
        const std::uint32_t limit = a_maxLen ? a_maxLen : count;
        std::uint32_t       needed = limit + 1u;
        char* const         oldData = data;
        const std::uint16_t oldCap = capacity;
        char*               curData = oldData;
        if (needed > oldCap) {
            capacity = ClampLength_610d20(String_610d20::AllocateBlock(needed, data));
            const std::uint32_t room = capacity;
            needed = room < needed ? room : needed;
            curData = data;
            if (needed <= count) {
                count = needed - 1u;
            }
        }
        if (curData) {
            if (a_text) {
                if (capacity >= 1u) {
                    if (curData > a_text && curData <= a_text + count) {
                        Function10c1d0(curData, capacity, a_text, count);
                    } else if (curData != a_text) {
                        Function10c240(curData, capacity, a_text, count);
                    }
                    data[count] = 0;
                    length = ClampLength_610d20(count);
                } else {
                    length = 0u;
                }
            } else {
                data[0] = 0;
                length = 0u;
            }
            if (oldData != data && oldData) {
                FreeBuffer_610d20(oldData);
            }
        }
        return count != 0u;
    }

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(ItemCardText947110) == 0x10, "ItemCardText947110 size");

// A holder of a movie that starts empty and can be assigned; the one in GFxMovieView_91c1f0.h can do neither, and the
// movie of GFxMovieView_907130.h has no CreateObject.
class GPtr947110
{
public:
    // Starts empty.
    GPtr947110() : object(nullptr) {}

    // Gives the reference back.
    ~GPtr947110()
    {
        if (object) {
            object->Release();
        }
    }

    // Takes a reference of its own, then gives up the old one.
    GPtr947110& operator=(const GPtr947110& a_source)
    {
        if (a_source.object) {
            a_source.object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = a_source.object;
        return *this;
    }

    GFxMovieView* operator->() const { return object; }

    GFxMovieView* object;  // 00
};
static_assert(sizeof(GPtr947110) == 0x8, "GPtr947110 size");

// The card that describes an item in a menu.
class ItemCard
{
public:
    explicit ItemCard(const GPtr947110& a_movie);  // compared: 0x947110

    GFxValue           obj;       // 00
    ItemCardText947110 infoText;  // 18
    ItemCardText947110 unk28;     // 28
    GPtr947110         view;      // 38
};
static_assert(offsetof(ItemCard, infoText) == 0x18, "ItemCard::infoText offset");
static_assert(offsetof(ItemCard, unk28) == 0x28, "ItemCard::unk28 offset");
static_assert(offsetof(ItemCard, view) == 0x38, "ItemCard::view offset");
static_assert(sizeof(ItemCard) == 0x40, "ItemCard size");
