// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; the contributor-owned pack behind GRefCountImpl.h; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe50890 Scaleform::GFx::Text::EditorKit::EditorKit
// CI hash: 0xe50890 ??0EditorKit@Text@GFx@Scaleform@@QEAA@PEAVDocView@1Render@3@@Z
// 0xe522a0 Scaleform::GFx::Text::EditorKit::InsertCharacter
// Adapted bodies: none.
#include "EditorKit_e50890.h"

// Starts the editor on a view, with a black caret, nothing selected and the default selection colours.
Scaleform::GFx::Text::EditorKit::EditorKit(Render::Text::DocView* a_view) :
    view(a_view),
    unk50(0),
    flags(0)
{
    unk58 = nullptr;
    caret.Set(0, 0xFF000000);
    unk60 = 0;
    unk74 = 0;
    unk68 = -1.0f;
    selection.Clear();
    activeTextColor = 0xFF000000;
    activeBackgroundColor = 0xFFFFFFFF;
    inactiveTextColor = 0xFF808080;
    inactiveBackgroundColor = 0xFFFFFFFF;
}

// Handles a typed character: it goes in at the caret or takes the place of the selection. In overwrite mode it replaces the
// character behind the caret. Returns whether the caret or an end of the selection had to move.
bool Scaleform::GFx::Text::EditorKit::InsertCharacter(std::uint32_t a_character)
{
    constexpr wchar_t kFirstPrintable = 0x20;

    if (a_character == 0 || IgnoresKeys()) {
        return false;
    }
    Render::Text::DocView* document = view.operator->();
    std::uint64_t          position = caret.position;
    bool                   isMoved = false;
    const std::uint64_t    start = document->selectionStart;
    std::uint64_t          end = document->selectionEnd;
    if (!IsReadOnly() && static_cast<wchar_t>(a_character) >= kFirstPrintable) {
        if (start == end && IsOverwriteMode()) {
            end = end + 1;
        }
        if (start == end) {
            Render::Text::DocView::InsertCharacterData data;
            data.position = position;
            data.character = static_cast<wchar_t>(a_character);
            position += document->Edit(Render::Text::DocView::kInsertCharacter, &data);
        } else {
            Render::Text::DocView::ReplaceSelectionData data;
            data.start = start;
            data.end = end;
            data.character = static_cast<wchar_t>(a_character);
            position = document->Edit(Render::Text::DocView::kReplaceSelection, &data);
            position += start < end ? start : end;
        }
        if (caret.position != position || start != position || end != position) {
            SetCaretPosition(position, false);
            isMoved = true;
        }
        if (document->listener) {
            document->listener->OnTextChanged(this);
        }
    }
    return isMoved;
}
