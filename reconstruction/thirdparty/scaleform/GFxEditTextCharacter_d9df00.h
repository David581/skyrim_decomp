// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations only; no Scaleform SDK source was used; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Scaleform::GFx::Text::EditorKit::ClearWideCursor: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter, GFxEditTextCharacter::SetWideCursor, GFxMovieRoot, GetMovieRoot (slot 15, as in the merged unit GFxASCharacter_d37130), flags25E0, kMovieDirty: GUESS(low); the image carries no RTTI for these classes
// EditorKit::SetWideCursor, EditorKit::flags, kWideCursor, TextDocViewd9df00, editorKit, document, Slot01 to Slot14, unk000, unk08, unk188: GUESS(low)
#pragma once

#include <cstdint>

namespace Scaleform { namespace GFx { namespace Text
{
    class EditorKit
    {
    public:
        // Flag bit for the wide (overwrite mode) cursor.
        static constexpr std::uint16_t kWideCursor = 0x100;

        void SetWideCursor() { flags |= kWideCursor; }
        void ClearWideCursor();

        // 00
        std::uint8_t unk00[0x88];
        // 88
        std::uint16_t flags;
    };
}}}

struct TextDocViewd9df00
{
    // 000
    std::uint8_t unk000[0x180];
    // 180
    Scaleform::GFx::Text::EditorKit* editorKit;
};

class GFxMovieRoot
{
public:
    // Flag bit that asks the movie to refresh.
    static constexpr std::uint32_t kMovieDirty = 0x400;

    // 0000
    std::uint8_t unk0000[0x25E0];
    // 25E0
    std::uint32_t flags25E0;
};

class GFxEditTextCharacter
{
public:
    virtual ~GFxEditTextCharacter();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual GFxMovieRoot* GetMovieRoot();  // 15

    // Switches the editor between the normal and the wide cursor and marks the movie for refresh.
    void SetWideCursor(bool wide);  // compared: 0xd9df00

    // 008
    std::uint8_t unk008[0x110];
    // 118
    TextDocViewd9df00* document;
};
