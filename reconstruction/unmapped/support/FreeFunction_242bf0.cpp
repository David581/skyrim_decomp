// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing; the two tries follow Function242ac0 (reconstruction/unmapped/support/FreeFunction_242ac0.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x242bf0 Function242bf0
// CI hash: 0x242bf0 ?Function242bf0@@YAIPEBDPEAX@Z
// Adapted bodies: the two tries, from Function242ac0 (reconstruction/unmapped/support/FreeFunction_242ac0.cpp, CC0-1.0)
#include "FreeFunction_242bf0.h"

// Puts the sound folder in front of the path, makes the three words that name the file and tries to load the resource under
// the primary id when that is enabled, then under the secondary one. Returns the status of the last try.
std::uint32_t Function242bf0(const char* a_path, void* a_outBuf)
{
    PathBuffer buffer;
    buffer.text = FormatPathecdeb0(buffer.chars, kPathBufferSize, a_path, g_soundFolder1806250);
    const ResourceID_ed3e80 id(buffer.text);

    std::uint32_t status = TryPrimary_242bf0(id, a_outBuf);
    if (status != kNotFound_242bf0) {
        return status;
    }
    const Key_242ac0 key(id.unk00, g_secondaryId_242ac0, id.unk08);
    status = g_mgr_242ac0->TryLoad(key, a_outBuf);
    return status;
}
