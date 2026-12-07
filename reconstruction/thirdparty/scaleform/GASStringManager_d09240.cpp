// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations only; no Scaleform SDK source was used; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd09240 GASStringManager::AllocTextBuffer
// Adapted bodies: none
#include "GASStringManager_d09240.h"

char* GASStringManager::AllocTextBuffer(std::size_t length)
{
    if (length < kSmallTextBufferSize) {
        if (!freeTextBuffers) {
            RefillTextBuffers();
        }
        TextBufferNode* node = freeTextBuffers;
        char* text = nullptr;
        if (node) {
            text = node->text;
            freeTextBuffers = node->next;
        }
        return text;
    }
    return heap->Alloc(length + 1, 0);
}
