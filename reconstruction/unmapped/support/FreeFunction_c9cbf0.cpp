// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG, CrashLogger, 2013 map names and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing using the opcode groups from bshavok/CmdStream_c9cdc0.cpp (this project, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc9cbf0 ReleaseCommands_c9cbf0
// CI hash: 0xc9cbf0 ?ReleaseCommands_c9cbf0@@YAXAEAV?$hkArray@PEAUChunk_c9cbf0@@@@AEAURegistry_c9cbf0@@PEAX2@Z
#include "FreeFunction_c9cbf0.h"

// Release an occupied array entry. The slot can change while the handlers run.
static inline void ReleaseChunk(Chunk_c9cbf0* block)
{
    if (block) {
        hkMemoryRouter::FreeBlock(block, sizeof(*block));
    }
}

// Release each command and return its chunk to the heap before advancing.
void ReleaseCommands_c9cbf0(hkArray<Chunk_c9cbf0*>& chunks, Registry_c9cbf0& registry, void* owner, void* context)
{
    auto** blocks = chunks._data;
    auto* chunk = chunks[0];
    int index = 0;
    auto* current = chunk->data;
    auto* end = chunk->data + chunk->used;
    for (;;) {
        auto* command = reinterpret_cast<CmdHeader_c9cdc0*>(current);
        switch (command->opcode) {
        case 2:
        case 3:
        case 6:
        case 10:
        case 11:
        case 14: {
            void* payload = current + 0x10;
            current += command->cmdSize;
            registry.entries[command->handlerIdx].release(command, payload, owner, context, &registry);
            break;
        }
        case 4:
        case 5:
        case 12:
        case 13: {
            void* payload = current + 0x20;
            current += command->cmdSize;
            registry.entries[command->handlerIdx].release(command, payload, owner, context, &registry);
            break;
        }
        case 0:
            current += command->cmdSize;
            break;
        case 1:
            goto finish;
        }

        if (current >= end) {
            auto* previous = blocks[index];
            ++index;
            ReleaseChunk(previous);
            chunk = chunks[index];
            current = chunk->data;
            end = chunk->data + chunk->used;
        }
    }

finish:
    ReleaseChunk(blocks[index]);
    chunks.clear();
    if (chunks._capacityAndFlags >= 0) {
        const auto capacity = chunks._capacityAndFlags & hkArray<Chunk_c9cbf0*>::kCapacityMask;
        hkContainerHeapAllocator::getAllocator().BufFree(chunks._data, capacity * sizeof(Chunk_c9cbf0*));
    }
    chunks._data = nullptr;
    chunks._capacityAndFlags = static_cast<int>(0x80000000u);
}
