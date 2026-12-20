// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction matching the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x872310 CombatBehaviorAcquireResource::Abort
// Adapted bodies: none
#include "CombatBehaviorAcquireResource_872310.h"

void CombatBehaviorAcquireResource::Abort()
{
    if (m_ctx != nullptr && m_ctx->activeHandle != nullptr) {
        m_ctx->Cancel();
        g_currentCombatThread->flags150 |= 1u;
    } else {
        g_currentCombatThread->Ascend();
    }
}
