// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1620b70 UI_tag::Function1620b70: GUESS(low)
// UI_tag: GUESS(low)
// UI_tagChild, Slot00, Slot08, Slot10: GUESS(low)
// subobject58, subobject60, unk00..unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class UI_tagChild
{
public:
    virtual void Slot00();  // 00
    virtual void Slot08();  // 08
    virtual void Slot10();  // 10
};

class UI_tag
{
public:
    void Function1620b70();

    std::uint64_t unk00;        // 00
    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    std::uint64_t unk18;        // 18
    std::uint64_t unk20;        // 20
    std::uint64_t unk28;        // 28
    std::uint64_t unk30;        // 30
    std::uint64_t unk38;        // 38
    std::uint64_t unk40;        // 40
    std::uint64_t unk48;        // 48
    std::uint64_t unk50;        // 50
    UI_tagChild*  subobject58;  // 58
    UI_tagChild*  subobject60;  // 60
};
static_assert(offsetof(UI_tag, subobject58) == 0x58, "UI_tag::subobject58 offset");
static_assert(offsetof(UI_tag, subobject60) == 0x60, "UI_tag::subobject60 offset");
