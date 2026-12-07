// Near miss: 100.0% | eh-frame
// Source exposure: mixed (community declarations; CrashLogger names; the pinned image listing; the merged pass units).
// Code origin: original reconstruction from the pinned image listing; the array and map offsets follow the merged unit BSBatchRenderer_155eaf0 and NG's BSBatchRenderer.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x155ee00 BSBatchRenderer::ResetQueuedPassCounts
// Adapted bodies: none known; the shared header it includes names its own. The header's map and array Clear helpers may resemble CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTHashMap.h:279 (BSTScatterTable::clear) and include/RE/B/BSTArray.h:518 (BSTArray::clear) (MIT); those bodies were not opened.
#include "include/155ee00/BSBatchRenderer_155ee00.h"

// Empties the pass map and the render pass array under the renderer's allocation context.
void BSBatchRenderer::ResetQueuedPassCounts()
{
    AutoMemContext context(0x20);
    renderPassMap.Clear();
    renderPass.Clear();
}
