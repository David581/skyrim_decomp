// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd91f30 GFxEditTextCharacter::Functiond91f30
// Adapted bodies: none known. The header's AddRef follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GRefCountNTSImpl.cpp:5 (MIT); that body was not opened.
#include "GFxEditTextCharacter_d91f30.h"

std::uint64_t GFxEditTextCharacter::Functiond91f30()
{
    Scaleform::GFx::Text::EditorKit* kit = document->editorKit;
    if (!kit || !kit->shared) {
        return 0;
    }

    SharedTextd91f30* shared = kit->shared;
    shared->AddRef();
    const std::uint64_t result = shared->content.Functione40870();
    shared->Release();
    return result;
}
