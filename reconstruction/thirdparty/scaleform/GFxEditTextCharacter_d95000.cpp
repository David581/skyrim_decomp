// Source exposure: mixed (the pinned image listing; through the included header: community declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd95000 Functiond95000
// Adapted bodies: none
#include "GFxEditTextCharacter_d95000.h"

// Plays one queued key event on a text field that can be edited or selected: 2 is a typed character, 1 a release and 0 a press.
// The second argument holds the key with the state of the modifier keys above it.
void Functiond95000(const GASFnCall& a_fn)
{
    GFxEditTextCharacter* field = static_cast<GFxEditTextCharacter*>(a_fn.thisPtr);
    if (field->document->editorKit && (!field->IsReadOnly() || field->IsSelectable())) {
        switch (a_fn.Arg(0).ToInt32_d0dfc0(a_fn.env)) {
        case 2:
            {
                EditorKitd95000* kit = field->document->editorKit;
                kit->InsertCharacter(static_cast<std::uint16_t>(a_fn.Arg(1).ToInt32_d0dfc0(a_fn.env)));
                break;
            }
        case 1:
            {
                const std::int32_t key = a_fn.Arg(1).ToInt32_d0dfc0(a_fn.env);
                SpecialKeysStated95000 state(static_cast<std::uint8_t>(key >> 16));
                const std::uint32_t code = static_cast<std::uint16_t>(key);
                field->document->editorKit->HandleKeyUp(code, state);
                break;
            }
        case 0:
            {
                const std::int32_t key = a_fn.Arg(1).ToInt32_d0dfc0(a_fn.env);
                SpecialKeysStated95000 state(static_cast<std::uint8_t>(key >> 16));
                const std::uint32_t code = static_cast<std::uint16_t>(key);
                field->document->editorKit->HandleKeyDown(code, state);
                if (code == kInsertKey) {
                    field->SetOverwriteMode(!field->IsOverwriteMode());
                }
                break;
            }
        }
    }
}
