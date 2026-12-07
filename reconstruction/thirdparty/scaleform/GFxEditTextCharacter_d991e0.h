// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxEditTextCharacter, GFxMovieRoot, GFxMovieRoot::flags, Scaleform::Render::Text::DocView: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter::Functiond991e0, GFxEditTextCharacter::GetMovieRoot, GFxEditTextCharacter::unk08, GFxEditTextCharacter::document, Slot01 through Slot20, GFxMovieRoot::unk0000, DocView::unk000, DocView::layoutHelper, TextLayoutHelperd991e0, TextLayoutHelperd991e0::Functione534d0, kNeedsRedisplayd991e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot
{
public:
    std::uint8_t unk0000[0x25e0];
    // 25e0
    std::uint32_t flags;
};

static_assert(0x25e0 == offsetof(GFxMovieRoot, flags), "movie root flag word sits at 0x25e0");

class TextLayoutHelperd991e0
{
public:
    void Functione534d0();
};

namespace Scaleform
{
    namespace Render
    {
        namespace Text
        {
            class DocView
            {
            public:
                std::uint64_t unk000[0x30];
                // 180
                TextLayoutHelperd991e0* layoutHelper;
            };
        }
    }
}

static_assert(0x180 == offsetof(Scaleform::Render::Text::DocView, layoutHelper), "layout helper pointer sits at 0x180");

class GFxEditTextCharacter
{
public:
    // Flag the movie root sets when a text field asks for a refresh.
    static constexpr std::uint32_t kNeedsRedisplayd991e0 = 0x400;

    virtual ~GFxEditTextCharacter();        // 00
    virtual void Slot01();                  // 01
    virtual void Slot02();                  // 02
    virtual void Slot03();                  // 03
    virtual void Slot04();                  // 04
    virtual void Slot05();                  // 05
    virtual void Slot06();                  // 06
    virtual void Slot07();                  // 07
    virtual void Slot08();                  // 08
    virtual void Slot09();                  // 09
    virtual void Slot10();                  // 0A
    virtual void Slot11();                  // 0B
    virtual void Slot12();                  // 0C
    virtual void Slot13();                  // 0D
    virtual void Slot14();                  // 0E
    virtual void Slot15();                  // 0F
    virtual void Slot16();                  // 10
    virtual void Slot17();                  // 11
    virtual void Slot18();                  // 12
    virtual void Slot19();                  // 13
    virtual void Slot20();                  // 14
    virtual GFxMovieRoot* GetMovieRoot();   // 15

    void Functiond991e0();

    std::uint64_t unk08[0x22];
    // 118
    Scaleform::Render::Text::DocView* document;
};

static_assert(0x118 == offsetof(GFxEditTextCharacter, document), "text document view pointer sits at 0x118");
