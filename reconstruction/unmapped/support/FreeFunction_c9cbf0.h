// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG, CrashLogger, 2013 map names and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing using the opcode groups from bshavok/CmdStream_c9cdc0.cpp (this project, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReleaseCommands_c9cbf0, Chunk_c9cbf0, Registry_c9cbf0, CommandOps_c9cbf0: GUESS(low) STANDIN; chunks as in bshavok/BlockList_c9caf0.h
// ReleaseCommand_c9cbf0, ReleaseChunk, block, used, data, entries, release, command, payload, owner, context, registry, chunks: GUESS(low); handler index spans a byte
// finish, previous, index, blocks, current, end, chunk, capacity: GUESS(low); records include either a short or a long header
// CmdHeader_c9cdc0, opcode, cmdSize, handlerIdx: from bshavok/CmdStream_c9cdc0.h, labelled there
// hkArray, hkMemoryRouter, hkContainerHeapAllocator: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include "bshavok/CmdStream_c9cdc0.h"
#include "bshavok/hkReferencedObject_af3a50.h"

struct Chunk_c9cbf0
{
    std::uint32_t used;
    unsigned char unk04[12];
    unsigned char data[496];
};

struct Registry_c9cbf0;

using ReleaseCommand_c9cbf0 = void (*)(CmdHeader_c9cdc0* command, void* payload,
    void* owner, void* context, Registry_c9cbf0* registry);

struct CommandOps_c9cbf0
{
    ReleaseCommand_c9cbf0 release;
    unsigned char unk08[0x88];
};

struct Registry_c9cbf0
{
    unsigned char unk00[0x1cc8];
    CommandOps_c9cbf0 entries[256];
};

void ReleaseCommands_c9cbf0(hkArray<Chunk_c9cbf0*>& chunks, Registry_c9cbf0& registry, void* owner, void* context);
