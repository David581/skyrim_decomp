// Source exposure: mixed (sibling source; community declarations; the pinned image listing).
// Code origin: adapted from the cited Fallout 3 sibling; the stream declarations come from the included headers.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipoint3.cpp:6
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef2f10 Unlockef2f10::LoadBinary
// CI hash: 0xef2f10 ?LoadBinary@Unlockef2f10@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: Unlockef2f10::LoadBinary, from NiColor::LoadBinary of the sibling source above
#include "Unlockef2f10.h"

// Reads the three components one after the other.
void Unlockef2f10::LoadBinary(NiStream& a_stream)
{
    NiStreamValue::Read(a_stream.iStr, r);
    NiStreamValue::Read(a_stream.iStr, g);
    NiStreamValue::Read(a_stream.iStr, b);
}
