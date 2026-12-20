// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Scaleform::Render::Text::ParagraphFormat: STANDIN GUESS(low)
// Scaleform::Render::Text::ParagraphFormat::InitByDefaultValues: CRASHLOGGER_PDB(59818@2026.10.24)
// Scaleform::Render::Text::ParagraphFormat::data, kind, group2, hasData, bit7, bit8, group9, group11, bit15, unk10, unk18, unk00: GUESS(low)
// ScaleformGlobalHeap: STANDIN GUESS(low)
// ScaleformGlobalHeap::Free, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Alloc, Realloc: GUESS(low)
// GlobalHeapSlot3275ae0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// The shared allocator interface; only the used slots are named.
struct ScaleformGlobalHeap
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Alloc(std::size_t size, std::uint32_t flags);
    virtual void* Realloc(void* block, std::size_t size);
    virtual void Free(void* block);
};

extern "C" ScaleformGlobalHeap* GlobalHeapSlot3275ae0;

namespace Scaleform {
namespace Render {
namespace Text {

class ParagraphFormat
{
public:
    // Clears the stored fields, releases the data block and resets the flag bits to their defaults.
    void InitByDefaultValues();  // compared: 0xdff170

    std::uint8_t  unk00[8];
    void*         data;
    std::uint64_t unk10;
    std::uint16_t unk18;
    // The flag word at 0x1A. The grouping follows the bits this function clears together.
    std::uint16_t kind : 2;
    std::uint16_t group2 : 4;
    std::uint16_t hasData : 1;
    std::uint16_t bit7 : 1;
    std::uint16_t bit8 : 1;
    std::uint16_t group9 : 2;
    std::uint16_t group11 : 4;
    std::uint16_t bit15 : 1;
};
static_assert(offsetof(ParagraphFormat, data) == 0x08, "data sits at 0x08");
static_assert(offsetof(ParagraphFormat, unk10) == 0x10, "unk10 sits at 0x10");
static_assert(offsetof(ParagraphFormat, unk18) == 0x18, "unk18 sits at 0x18");
static_assert(sizeof(ParagraphFormat) == 0x20, "ParagraphFormat size");

}  // namespace Text
}  // namespace Render
}  // namespace Scaleform
