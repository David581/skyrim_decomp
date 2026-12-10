// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; member names and offsets from CommonLibSSE-NG declarations; the inline GetFormType repeats the merged body in skyrim_shared/forms/TESFile.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ce0d0 TESFile::ApplyFormHeader1ce0d0
// Adapted bodies: none known. The header's inline TESFile::GetFormType follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESFile.cpp:26 (MIT); that body was not opened.
#include "TESFile_1ce0d0.h"

void TESFile::ApplyFormHeader1ce0d0(TESForm* form)
{
    form->formType = static_cast<std::uint8_t>(GetFormType());
    std::uint32_t kept = form->formFlags & kKeptFormFlags;
    if (HasFlagBit(form->formFlags, kPersistentBit) && (currentform.flags & kRecordPersistentFlag)) {
        kept |= 1u << kPersistentBit;
    }
    form->formFlags = currentform.flags | kept;
    form->SetFormID(currentform.formID, true);
    form->SetFile(this);
}
