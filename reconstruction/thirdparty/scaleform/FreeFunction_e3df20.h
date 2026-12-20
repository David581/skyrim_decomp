// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Paragraph: STANDIN GUESS(low)
// Paragraph::CreatePosition, Paragraph::AllocPosition, Paragraph::text, Paragraph::count: GUESS(low)
// InsertText: GUESS(low)
// unk00, unk28: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

class Paragraph;

// Text storage held at offset 0x20 of a paragraph.
struct ParagraphText {
    std::uint8_t unk00[0x8];
};

// Inserts text into the storage (external).
void InsertText(ParagraphText* text, const wchar_t* chars, std::uintptr_t length);  // external

class Paragraph {
public:
    // Creates a position and records the inserted text range.
    void* CreatePosition(std::uintptr_t arg, const wchar_t* chars, std::uintptr_t length);  // compared: 0xe3df20
    // Allocates the position for the text range (external); it receives the same three arguments.
    void* AllocPosition(std::uintptr_t arg, const wchar_t* chars, std::uintptr_t length);  // external

    std::uint8_t  unk00[0x20];
    ParagraphText text;
    std::uint8_t  unk28[0x1C];
    std::uint16_t count;
};
static_assert(offsetof(Paragraph, text) == 0x20, "text sits at 0x20");
static_assert(offsetof(Paragraph, count) == 0x44, "count sits at 0x44");
