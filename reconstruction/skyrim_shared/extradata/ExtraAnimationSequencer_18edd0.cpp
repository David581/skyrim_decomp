// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x18edd0 ExtraAnimationSequencer::`scalar deleting destructor'
// CI hash: 0x18edd0 ??_GExtraAnimationSequencer@@UEAAPEAXI@Z
#include "ExtraAnimationSequencer_18edd0.h"

ExtraAnimationSequencer::~ExtraAnimationSequencer()
{
    delete unk10;
}
