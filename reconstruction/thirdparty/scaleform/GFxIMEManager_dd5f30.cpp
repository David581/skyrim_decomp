// Source exposure: mixed (community headers through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the manager and the movie it works for follow the merged GFxIMEManager_dd35a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xdd5f30 GFxIMEManager::StartComposition
// CI hash: 0xdd5f30 ?StartComposition@GFxIMEManager@@QEAAXXZ
// Adapted bodies: the test of the focused character has the form of GFxIMEManager::IsTextFieldFocused in the merged GFxIMEManager_dd35a0.cpp (CC0-1.0).
#include "GFxIMEManager_dd5f30.h"

// When a text field has the focus and its slot 0x65 answers yes, makes it the field that is written to. The selected text
// is presumably replaced by nothing; the position is kept, the selection is set to it, and slot 0x66 of the field is called.
void GFxIMEManager::StartComposition()
{
    GFxMovieRoot* root = m_activeMovieHolder->movie;
    if (root) {
        GPtr<GFxASCharacter> focused = root->GetFocusedCharacter(0);
        if (focused && focused->GetObjectType() == GFxCharacter::kTextField) {
            GPtr<GFxEditTextCharacter> textField(static_cast<GFxEditTextCharacter*>(focused.get()));
            if (textField->Unk_65()) {
                m_activeMovieHolder->field = textField;
                m_activeMovieHolder->field->ReplaceRange(kEmptyWideText1a273a8, m_activeMovieHolder->field->GetBeginIndex(),
                    m_activeMovieHolder->field->GetEndIndex(), static_cast<std::size_t>(-1));
                m_activeMovieHolder->insertPosition = m_activeMovieHolder->field->GetBeginIndex();
                m_activeMovieHolder->field->SetSelection(m_activeMovieHolder->insertPosition, m_activeMovieHolder->insertPosition);
                m_activeMovieHolder->field->StartCompositionText();
            }
        }
    }
}
