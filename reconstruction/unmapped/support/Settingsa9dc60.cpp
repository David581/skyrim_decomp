// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xa9dc60 Settingsa9dc60::Settingsa9dc60
// CI hash: 0xa9dc60 ??0Settingsa9dc60@@QEAA@XZ
// Adapted bodies: none
#include "Settingsa9dc60.h"

// Sets the defaults: no indices, four zero vectors and the scalar settings.
Settingsa9dc60::Settingsa9dc60() :
    unk00(nullptr),
    unk08(-1),
    unk0A(-1),
    unk0C(-1)
{
    _mm_storeu_ps(unk10, g_zeroVector19ba670);  // clears all four lanes
    _mm_storeu_ps(unk20, g_zeroVector19ba670);  // clears all four lanes
    _mm_storeu_ps(unk30, g_zeroVector19ba670);  // clears all four lanes
    _mm_storeu_ps(unk40, g_zeroVector19ba670);  // clears all four lanes
    unk50 = nullptr;
    unk58 = 0.0f;
    unk5C = 0.7f;
    unk60 = -0.1f;
    unk64 = -1.0f;
    unk68 = 1.0f;
    unk6C = 0.5f;
    unk70 = 0.8f;
    unk74 = false;
}
