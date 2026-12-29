// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd95db0 GFxEditTextCharacter::OnFocus
// Adapted bodies: none
#include "GFxEditTextCharacter_d95db0.h"

// A gain of focus selects the whole text, unless the mouse moved the focus, and starts the cursor; a loss clears the highlight
// and hides the cursor. The character then reacts as every character does.
void GFxEditTextCharacter::OnFocus(FocusEventType a_event, GFxASCharacterd95db0* a_other, std::uint32_t a_controllerIndex, FocusMovedType a_moveType)
{
    if (IsSelectable()) {
        if (a_event == kSetFocus) {
            if (!IsKeepingSelection() && a_moveType != kByMouse) {
                const std::size_t length = document->styledText->GetLength();
                SetSelection(0, length);
            }
            controllerIndex = a_controllerIndex;
            if (EditorKitd95db0* editorKit = document->editorKit) {
                editorKit->RestartCursor();
                SetDirtyFlag();
            }
        } else if (a_event == kKillFocus) {
            controllerIndex = kNoController;
            if (EditorKitd95db0* editorKit = document->editorKit) {
                if (!IsKeepingHighlight()) {
                    editorKit->unk10->ClearHighlight(0, 0);
                }
                document->editorKit->HideCursor();
                SetDirtyFlag();
            }
        }
    }
    if (!IsReadOnly() || IsSelectable()) {
        if (a_event == kSetFocus && document->editorKit) {
            document->editorKit->SetModes(true, true);
            SetDirtyFlag();
        }
        GFxASCharacterd95db0::OnFocus(a_event, a_other, a_controllerIndex, a_moveType);
        const EditorKitd95db0* editorKit = document->editorKit;
        if (editorKit && editorKit->IsEditable()) {
            unk160 |= kWantsUpdate;
            UpdateList(GetMovieRoot());
        }
    }
}
