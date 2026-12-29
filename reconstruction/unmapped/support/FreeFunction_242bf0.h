// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing; the two tries follow Function242ac0 (reconstruction/unmapped/support/FreeFunction_242ac0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Key_242ac0, Manager_242ac0, TryLoad, g_usePrimary_242ac0, g_mgr_242ac0, g_primaryId_242ac0, g_secondaryId_242ac0: from FreeFunction_242ac0.h; ResourceID_ed3e80, PathBuffer, kPathBufferSize, FormatPathecdeb0: from FreeFunction_1d1610.h; all labelled there
// Function242bf0, TryPrimary_242bf0, kNotFound_242bf0, g_soundFolder1806250, key, a_id, a_path, a_outBuf, buffer, id, status: GUESS(low)
// Adapted bodies: TryPrimary_242bf0, from Function242ac0 (reconstruction/unmapped/support/FreeFunction_242ac0.cpp, CC0-1.0)
#pragma once

#include <cstdint>

#include "FreeFunction_1d1610.h"
#include "FreeFunction_242ac0.h"

extern const char g_soundFolder1806250[];  // data at 0x1806250

// The status of a try that found nothing (a guess: a second try follows only after this one).
constexpr std::uint32_t kNotFound_242bf0 = 1;

// Tries to load the file under the primary id when that is enabled; otherwise answers as if there were no such file.
inline std::uint32_t TryPrimary_242bf0(const ResourceID_ed3e80& a_id, void* a_outBuf)
{
    std::uint32_t status = kNotFound_242bf0;
    if (g_usePrimary_242ac0) {
        status = g_mgr_242ac0->TryLoad(Key_242ac0(a_id.unk00, g_primaryId_242ac0, a_id.unk08), a_outBuf);
    }
    return status;
}

std::uint32_t Function242bf0(const char* a_path, void* a_outBuf);  // compared: 0x242bf0
