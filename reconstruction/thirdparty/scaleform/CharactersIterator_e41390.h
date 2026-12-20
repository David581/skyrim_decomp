// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Paragraph::CharactersIterator::GetRemainingTextPtr: CRASHLOGGER_PDB(59818@2026.10.24)
// TextBuffer, CharactersIterator: STANDIN GUESS(low)
// data00, size08, capacity10: GUESS(low)
// unk00, buffer30, index38, IsFinished: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in for the paragraph text buffer; the first two fields are the ones this unit reads.
struct TextBuffer {
    std::uint16_t* data00;
    std::uint64_t size08;
    std::uint64_t capacity10;
};

class CharactersIterator {
public:
    const std::uint16_t* GetRemainingTextPtr(std::uint64_t* a_remaining);  // compared: 0xe41390

    bool IsFinished() const { return buffer30 == nullptr || index38 >= buffer30->size08; }

    std::uint8_t unk00[0x30];
    TextBuffer* buffer30;
    std::uint64_t index38;
};
