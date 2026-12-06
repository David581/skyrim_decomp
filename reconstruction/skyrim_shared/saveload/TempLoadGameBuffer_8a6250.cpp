// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8a6250 TempLoadGameBuffer::LoadReference
// Adapted bodies: none
#include "TempLoadGameBuffer_8a6250.h"

void TempLoadGameBuffer::LoadReference(TESObjectREFR** a_out)
{
    std::uint32_t formId = 0;
    ReadFormIdFromBuffer(&formId);
    *a_out = dynamic_cast<TESObjectREFR*>(TESForm::LookupFormById(formId));
}
