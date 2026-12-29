// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x1186af0 Settings_1186af0::Settings_1186af0
// CI hash: 0x1186af0 ??0Settings_1186af0@@QEAA@XZ
// Adapted bodies: none
#include "Settings_1186af0.h"

// Clear the settings and enable the initial set of flags.
Settings_1186af0::Settings_1186af0()
{
    unk00 = nullptr;
    unk08 = nullptr;
    unk10 = false;
    unk18 = nullptr;
    unk20 = nullptr;
    unk28 = 0;
    unk38 = 0;
    unk58 = nullptr;
    unk60 = 0;
    unk64[0] = 0;
    unk64[1] = 0;
    unk64[2] = 0;
    flags = 0x39;
}
