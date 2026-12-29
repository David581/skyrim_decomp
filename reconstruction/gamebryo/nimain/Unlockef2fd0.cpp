// Source exposure: mixed (sibling source; community declarations; the pinned image listing).
// Code origin: adapted from the cited Fallout 3 sibling; the stream declarations come from the included headers.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipoint3.cpp:14
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef2fd0 Unlockef2fd0::SaveBinary
// CI hash: 0xef2fd0 ?SaveBinary@Unlockef2fd0@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: Unlockef2fd0::SaveBinary, from NiColor::SaveBinary of the sibling source above
#include "Unlockef2fd0.h"

// Writes the three components one after the other.
void Unlockef2fd0::SaveBinary(NiStream& a_stream)
{
    NiStreamValue::Write(a_stream.oStr, r);
    NiStreamValue::Write(a_stream.oStr, g);
    NiStreamValue::Write(a_stream.oStr, b);
}
