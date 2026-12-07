// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_element: EXE_RTTI
// UI_element::SetOwner, ElementList, first, last, Count, owner, children, Slot01 to Slot09, unk08, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class UI_element;

// A list of child elements held as a begin and end pointer.
struct ElementList
{
    std::size_t Count() const { return last - first; }

    UI_element** first;
    UI_element** last;
};

class UI_element
{
public:
    virtual ~UI_element();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    // Gives this element and all of its children a new owner.
    virtual void SetOwner(void* newOwner);

    std::uint8_t unk08[0x18];
    // 20
    void* owner;
    std::uint8_t unk28[0x10];
    // 38
    ElementList children;
};
