// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and the names labelled in the header
// 0x121d7b0 ImageSpaceEffectFullScreenBlur::Func2
// Adapted bodies: none
#include "ImageSpaceEffectFullScreenBlur_121d7b0.h"

ImageSpaceEffectFullScreenBlur::ImageSpaceEffectFullScreenBlur()
    : FullScreenBlurTaskBase()
    , unk30(0)
    , unk38(0)
    , unk40()
    , unk60(-1)
    , unk64(0)
    , unk68(0)
{
}

ImageSpaceEffectFullScreenBlur* ImageSpaceEffectFullScreenBlur::Func2()
{
    return new ImageSpaceEffectFullScreenBlur();
}
