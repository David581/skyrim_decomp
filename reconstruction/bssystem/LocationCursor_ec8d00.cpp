// Source exposure: mixed (names from the image's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the search part repeats the shape of the merged unit unmapped/support/FreeFunction_ec8b10.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xec8d00 LocationCursor_ec8d00::OpenAsyncStream
// CI hash: 0xec8d00 ?OpenAsyncStream@LocationCursor_ec8d00@@QEAA_NPEBUKey_ec8b10@@AEAVStreamPtr_ec8d00@@@Z
// opened, depth, node, slot, entry, source, context: GUESS(low)
// Adapted bodies: none
#include "LocationCursor_ec8d00.h"

// Searches the tree for a_key and opens an asynchronous stream over the file that it finds: over a part of the archive's
// own stream, or directly for a file that is in no archive. Tells whether the stream is open.
bool LocationCursor_ec8d00::OpenAsyncStream(const Key_ec8b10* a_key, StreamPtr_ec8d00& a_out)
{
    bool opened = false;
    if (g_tree_ec8b10->searcher10.Seek_ecb020(this, a_key)) {
        const std::uint32_t depth = g_tree_ec8b10->searcher10.depth1C;
        if (depthA0 == depth) {
            Node_ec8b10* const  node = levels00[depth - 1].node00;
            const std::uint32_t slot = indices80[depth - 1];
            if (slot < (node->count3FC & 0x7FFFFFFFu)) {
                Entry_ec8b10* const entry = node->entries00[slot];
                currentA8 = entry;
                if (entry->storedSize < 0) {
                    StreamPtr_ec8d00 source;
                    if (entry->archive->OpenSourceStream(source) == 0) {
                        AutoMemContext context(8);
                        a_out = new AsyncArchiveStream_ec8d00(source, entry->storedSize & Entry_ec8b10::kSizeMask, entry->offset & Entry_ec8b10::kOffsetMask, entry->archive->GetLocation());
                        opened = true;
                    }
                } else {
                    opened = entry->looseStream->OpenStream(a_out) == 0;
                }
            }
        }
    }
    return opened;
}
