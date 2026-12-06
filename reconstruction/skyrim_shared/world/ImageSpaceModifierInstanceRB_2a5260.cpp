// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2a5260 ImageSpaceModifierInstanceRB::PrintInfo
// Adapted bodies: none
#include "ImageSpaceModifierInstanceRB_2a5260.h"

void ImageSpaceModifierInstanceRB::PrintInfo(char* a_dstBuf)
{
    FormatBuffer118990(a_dstBuf, 0x800, g_printInfoFormat181ee00, unk4C, unk50, unk54, unk58, unk14);
}
