// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer, activePassIndexList: CRASHLOGGER_PDB(59818@2026.10.24)
// HasPassWithCategoryInRange, PassIndexNode, Empty, GetPassCategory, pass, next: GUESS(low) STANDIN
// 0x1560980 BSBatchRenderer::HasPassWithCategoryInRange
#include "BSBatchRenderer_1560980.h"

// Check whether any active pass index within [minPass, maxPass] matches the target category bits.
bool BSBatchRenderer::HasPassWithCategoryInRange(std::uint32_t minPass, std::uint32_t maxPass)
{
    if (!activePassIndexList.Empty()) {
        const PassIndexNode* node = &activePassIndexList;
        while (node) {
            const std::uint32_t pass = node->pass;
            if (pass > maxPass) {
                break;
            }
            if (pass >= minPass) {
                const std::int32_t category = GetPassCategory(pass);
                if (category < 0x800) {
                    if ((category & 0x8) != 0) {
                        return true;
                    }
                    // NOTE: original while-loop continue skips advancing node when bit 0x8 is clear.
                    continue;
                }
                if ((category & 0x7800) == 0x4000) {
                    return true;
                }
            }
            node = node->next;
        }
    }
    return false;
}
