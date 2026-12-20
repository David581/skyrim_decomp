// Source exposure: mixed (pinned-image observations; community declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x32bcc0 BGSStandardSoundDef::BGSStandardSoundDef
// Adapted bodies: none
#include "BGSStandardSoundDef_32bcc0.h"

// Starts with an empty sound-file list, default playback values and no condition or output model.
BGSStandardSoundDef::BGSStandardSoundDef()
    : conditions(nullptr), outputModel(nullptr), lengthCharacteristics(), unk54(-1)
{
}
