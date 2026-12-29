// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x159a430 BSGameDataSystemUtility::BSGameDataSystemUtility
// CI hash: 0x159a430 ??0BSGameDataSystemUtility@@QEAA@XZ
// Adapted bodies: BSGameDataSystemUtility::BSGameDataSystemUtility, from src/f4staging/f4blk_142920000_b_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSGameDataSystemUtility_159a430.h"

// Starts with nothing found, empty lists and three empty directory names.
BSGameDataSystemUtility::BSGameDataSystemUtility() :
    unk08(false),
    unk09(false),
    unk0A(false),
    unk0C(0),
    unk430(0),
    unk438(0),
    unk440(0),
    unk448(0),
    unk450(0),
    unk678(false),
    unk6B0(0),
    unk6D0(0)
{
    cGameDataDir[0] = 0;
    cModsStagingDirectory[0] = 0;
    cTempDownloadDirectory[0] = 0;
}
