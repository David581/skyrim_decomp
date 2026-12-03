// Near miss: 62.7% | register-schedule
// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the AutoMemContext scope guard adapted from the sibling below by way of the merged unit reconstruction/bsscript/ObjectBindPolicy.cpp; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1561780 BSBatchRenderer::Function1561780
// Cookbook: 0x1561780 21
// Adapted bodies: AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext (momusdigital/f3_decomp@f5bac1b5, CC0-1.0; Sibling source below).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install).
#include "include/1561780/BSBatchRenderer_1561780.h"

void BSBatchRenderer::Function1561780(void* a_object)
{
    AutoMemContext context(0x20);
    if (a_object) {
        const std::int32_t count = static_cast<std::int32_t>(groupingAlphasCount) - 1;
        groupingAlphasCount = count >= 0 ? count : 0;
    }
}
