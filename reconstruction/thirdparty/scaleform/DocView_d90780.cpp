// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; one member name agrees with a CommonLibSSE-NG declaration that was not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd90780 Scaleform::Render::Text::DocView::CreateImageSubstitutor
// Adapted bodies: none
#include "DocView_d90780.h"

namespace Scaleform { namespace Render { namespace Text
{
    // Creates the image substitutor on first use.
    ImageSubstitutor* DocView::CreateImageSubstitutor()
    {
        if (!imageSubstitutor) {
            imageSubstitutor = new ImageSubstitutor();
        }
        return imageSubstitutor;
    }
}}}
