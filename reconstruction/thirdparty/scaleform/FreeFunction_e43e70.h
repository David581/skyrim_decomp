// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ParseStartElement: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::Render::Text::SGMLParser<wchar_t>::ParseStartElement
// ParseStartElement, Functione43e70CharIter, Functione43e70CharIter::DecodeEntity, Functione43e70CharIter::Advance, Functione43e70Parser, Functione43e70Parser::SkipWhitespace, Functione43e70Parser::ParseAttribute, unk00, state, chars, curPos, nextPos, end, curChar, decodeEntities: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Functione43e70CharIter {
    // Decodes the character entity at the current position.
    void DecodeEntity();  // external

    // Steps to the next character, decoding an entity when one starts there.
    void Advance()
    {
        curPos = nextPos;
        if (decodeEntities && *curPos == L'&') {
            DecodeEntity();
        } else if (nextPos < end) {
            curChar = *nextPos;
            ++nextPos;
        }
    }

    const wchar_t* curPos;
    const wchar_t* nextPos;
    const wchar_t* end;
    std::uint32_t  curChar;
    bool           decodeEntities;
};
static_assert(offsetof(Functione43e70CharIter, nextPos) == 0x8, "nextPos sits at 0x8");
static_assert(offsetof(Functione43e70CharIter, end) == 0x10, "end sits at 0x10");
static_assert(offsetof(Functione43e70CharIter, curChar) == 0x18, "curChar sits at 0x18");
static_assert(offsetof(Functione43e70CharIter, decodeEntities) == 0x1C, "decodeEntities sits at 0x1C");

struct Functione43e70Parser {
    // Skips whitespace at the current position.
    void SkipWhitespace();  // external
    // Begins parsing an attribute name.
    void ParseAttribute();  // external

    std::uint8_t           unk00[0x8];
    std::uint32_t          state;
    Functione43e70CharIter chars;
};
static_assert(offsetof(Functione43e70Parser, state) == 0x8, "state sits at 0x8");
static_assert(offsetof(Functione43e70Parser, chars) == 0x10, "chars sits at 0x10");

// Advances the parser state from inside a start element tag.
bool ParseStartElement(Functione43e70Parser* parser);  // compared: 0xe43e70
