// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Scaleform::Render::Text::DocView, Scaleform::Render::Text::StyledText: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views with the members used here
// StyledText::InsertString: CRASHLOGGER_PDB(59818@2026.10.24)
// DocView::ReplaceText, StyledText::Functione44000, a_text, a_start, a_end, a_length, a_count, a_arg4: GUESS(low)
// DocView::Edit, EditCommand, kInsertCharacter, kReplaceSelection, InsertCharacterData, ReplaceSelectionData, position, character, start, end, a_command, a_data, listener, unk18, unk28, selectionStart, selectionEnd: GUESS(low)
// DocumentListener, OnTextChanged, a_editor, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07: GUESS(low) STANDIN
// EditorKit: declared in EditorKit_e50890.h
// DocView::styledText: GUESS(low); the name in GFxEditTextCharacter_d9cce0.h
#pragma once

#include "../../unmapped/support/GPtr_e50890.h"

#include <cstddef>
#include <cstdint>

namespace Scaleform
{
namespace GFx
{
namespace Text
{
class EditorKit;
}
}

namespace Render
{
namespace Text
{

// The text a view shows.
class StyledText : public GRefCountNTSImpl
{
public:
    void          Functione44000(std::uint64_t a_start, std::uint64_t a_count);  // callee at 0xe44000
    std::uint64_t InsertString(const wchar_t* a_text, std::uint64_t a_start, std::uint64_t a_length, std::uint32_t a_arg4);  // callee at 0xe429a0
};

// Is told what happens in the view.
class DocumentListener
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void OnTextChanged(GFx::Text::EditorKit* a_editor);  // 08
};

// A view on a text.
class DocView : public GRefCountNTSImpl
{
public:
    std::uint64_t ReplaceText(const wchar_t* a_text, std::uint64_t a_start, std::uint64_t a_end, std::uint64_t a_length);

    // What an edit does to the text.
    enum EditCommand : std::uint32_t
    {
        kInsertCharacter = 0,
        kReplaceSelection = 5
    };

    // Puts one character before a position.
    struct InsertCharacterData
    {
        std::uint64_t position;   // 00
        wchar_t       character;  // 08
    };

    // Puts one character in the place of a range.
    struct ReplaceSelectionData
    {
        std::uint64_t start;      // 00
        std::uint64_t end;        // 08
        wchar_t       character;  // 10
    };

    // Changes the text and returns the number of characters that are new.
    std::uint64_t Edit(EditCommand a_command, const void* a_data);  // callee at 0xe49170

    GPtr<StyledText>  styledText;      // 10
    void*             unk18;           // 18
    DocumentListener* listener;        // 20
    std::uint64_t     unk28[2];        // 28
    std::uint64_t     selectionStart;  // 38
    std::uint64_t     selectionEnd;    // 40
};
static_assert(offsetof(DocView, styledText) == 0x10, "DocView::styledText offset");
static_assert(offsetof(DocView, listener) == 0x20, "DocView::listener offset");
static_assert(offsetof(DocView, selectionStart) == 0x38, "DocView::selectionStart offset");

}  // namespace Text
}  // namespace Render
}  // namespace Scaleform
