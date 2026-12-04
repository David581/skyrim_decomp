// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// CreateIndexBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// IndexBuffer, buffer, unk08, unk0C: GUESS(low)
#pragma once

#include "../bscore/MemoryManager.h"
#include "Renderer.h"
#include <cstdint>
#include <cstddef>

struct IndexBuffer
{
    ID3D11Buffer* buffer;  // 00
    std::uint32_t unk08;   // 08
    std::uint32_t unk0C;   // 0C
};
static_assert(sizeof(IndexBuffer) == 0x10, "IndexBuffer size");

IndexBuffer* CreateIndexBuffer(Renderer* a_renderer, std::uint32_t a_count, const void* a_data);  // compared: 0x100d7e0
