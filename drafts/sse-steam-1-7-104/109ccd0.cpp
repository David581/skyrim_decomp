// Near miss: 93.01% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x109ccd0 bhkRagdollTemplateData::bhkRagdollTemplateData
// Adapted bodies: none
#include "include/109ccd0/NiObject_109ccd0.h"

bhkRagdollTemplateData::bhkRagdollTemplateData(const char* templateName)
{
    name.Copy(templateName);
}
