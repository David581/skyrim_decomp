// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd91340 TextRecordd91340::~TextRecordd91340
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none known. The reference release before the heap free follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GRefCountNTSImpl.cpp:10 (MIT); that body was not opened.
#include "TextRecordd91340_d91340.h"

// Drops this record's use of the shared block (freeing it with the last use), frees the owned
// buffer; the base part is destroyed afterwards.
TextRecordd91340::~TextRecordd91340()
{
    SharedBlockd91340* block = sharedBlock;
    if (block && --block->useCount == 0) {
        gGlobalHeap->Free(block);
    }
    gGlobalHeap->Free(ownedBuffer);
}
