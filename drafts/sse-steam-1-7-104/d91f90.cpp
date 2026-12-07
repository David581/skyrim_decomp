// Near miss: 94.94% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd91f90 GFxEditTextCharacter::Functiond91f90
// Adapted bodies: none known. The header's AddRef follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GRefCountNTSImpl.cpp:5 (MIT); that body was not opened.
#include "include/d91f90/GFxEditTextCharacter_d91f90.h"

std::size_t GFxEditTextCharacter::Functiond91f90()
{
    TextPart91f90* part = document->unk180;
    if (!part || !part->shared) {
        return kNoValue;
    }

    SharedText91f90* shared = part->shared;
    shared->AddRef();
    const std::size_t value = shared->value;
    shared->Release();
    return value;
}
