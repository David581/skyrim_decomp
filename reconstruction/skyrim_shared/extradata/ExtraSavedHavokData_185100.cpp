// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x185100 ExtraSavedHavokData::ReleaseData185100
// Adapted bodies: none
#include "ExtraSavedHavokData_185100.h"

void ExtraSavedHavokData::ReleaseData185100()
{
    delete savedData;
    savedData = nullptr;
}
