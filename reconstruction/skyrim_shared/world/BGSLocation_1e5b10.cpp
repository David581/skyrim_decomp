// Source exposure: mixed (the pinned image listing; community PDB declarations; CommonLibSSE-NG declarations)
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1e5b10 TESForm::GetMaster
// CI hash: 0x1e5b10 ?GetMaster@TESForm@@QEBAPEAVTESFile1e2bb0@@XZ
// Adapted bodies: none
#include "BGSLocation_1e5b10.h"

// Owned by TESForm rather than BGSLocation: forwards TESForm::sourceFiles at offset 0x08
// to TESFileContainer::GetMaster(false) to return the form's master file.
TESFile1e2bb0* TESForm::GetMaster() const
{
    return sourceFiles.GetMaster(false);
}
