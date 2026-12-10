// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; member names and offsets from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ce010 TESFile::BeginFormRecord1ce010
// Adapted bodies: none
#include "TESFile_1ce010.h"

void TESFile::BeginFormRecord1ce010(TESForm* form)
{
    Function1ccf10(form);
    saveform.flags = form->formFlags & kSavedFormFlags;
    saveform.form = g_formTypeRecords2078220[form->formType].recordType;
    const std::uint32_t formID = form->formID;
    saveform.versionControl = 0;
    saveform.length = 0;
    saveform.formID = formID;
    saveform.formVersion = kRecordFormVersion;
    saveform.vcVersion = 0;
    file->seek(0, g_seekFromEnd1a41408);
    saveFormOffset = file->Position();
    unk2D0 = 0;
    Function1cfe50(&saveform, sizeof(FORM));
}
