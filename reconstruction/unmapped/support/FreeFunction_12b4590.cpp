// 0x12b4590 Function12b4590
// Source exposure: mixed (the pinned image listing; included bscore/BSTArray_ce0a20.h sources).
// Code origin: original reconstruction from the pinned image listing; array template from included bscore/BSTArray_ce0a20.h.
// Adapted bodies: none in this file; bscore/BSTArray_ce0a20.h names the sources of BSTArray::AddUnchecked.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)

#include "FreeFunction_12b4590.h"

// Resets a_out and populates it with mode-specific values.
void Function12b4590(std::uint32_t a_mode, BSTArray<std::uint64_t, BSTArrayHeapAllocator>* a_out)
{
    if (a_out->QBuffer() != nullptr) {
        FreeArray_12b4590(a_out);
        a_out->iSize = 0u;
    }

    switch (a_mode) {
    case 1u:
        a_out->AddUnchecked(3u);
        a_out->AddUnchecked(4u);
        break;
    case 4u:
        a_out->AddUnchecked(5u);
        a_out->AddUnchecked(6u);
        break;
    case 2u:
        a_out->AddUnchecked(1u);
        a_out->AddUnchecked(8u);
        break;
    default:
        a_out->AddUnchecked(2u);
        break;
    }
}
