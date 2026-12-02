// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer, PassGroup, BSRenderPass, BSGeometry, passes, renderPass, activePassIndexList: CRASHLOGGER_PDB(59818@2026.10.24)
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveGeometryPasses, PassIndexNode, Empty, Entry, RemovePassesForGeometry, capacity, sentinel, entries, key, index, pass: GUESS(low) STANDIN
// 0x1560720 BSBatchRenderer::RemoveGeometryPasses
#include "BSBatchRenderer_1560720.h"

// Remove every queued render pass belonging to the given geometry across all active pass groups.
void BSBatchRenderer::RemoveGeometryPasses(BSGeometry* geometry)
{
    if (!activePassIndexList.Empty()) {
        const PassIndexNode* node = &activePassIndexList;
        while (node) {
            std::uint32_t groupIndex = 0;
            const std::uint32_t key = node->pass;
            if (entries) {
                Entry* entry = &entries[key & (capacity - 1)];
                if (entry->next) {
                    do {
                        if (entry->key == key) {
                            groupIndex = entry->index;
                            break;
                        }
                        entry = entry->next;
                    } while (entry != sentinel);
                }
            }

            PassGroup* group = &renderPass[groupIndex];
            for (std::uint32_t slot = 0; slot < 5; ++slot) {
                BSRenderPass* head = group->passes[static_cast<int>(slot)];
                if (head) {
                    RemovePassesForGeometry(&head, geometry, nullptr, true);
                    group->passes[static_cast<int>(slot)] = head;
                }
            }
            node = node->next;
        }
    }
}
