// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd9d530 GFxEditTextCharacter::ReplaceText
// Adapted bodies: none
#include "GFxEditTextCharacter_d9d530.h"

void GFxEditTextCharacter::ReplaceText(const wchar_t* sourceText, std::size_t sourceLength)
{
    if (cachedFormat) {
        cachedFormat->Release();
        cachedFormat = nullptr;
    }
    text.SetString(sourceText, sourceLength);
    OnTextChanged(text.GetText(), text.GetLength());
}
