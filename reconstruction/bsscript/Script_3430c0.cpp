// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3430c0 Script::SetCompiledData
// CI hash: 0x3430c0 ?SetCompiledData@Script@@QEAAXIPEBX@Z
// Adapted bodies: none in this unit; the shared MemoryManager header names its own.
#include "Script_3430c0.h"

void Script::SetCompiledData(std::uint32_t byteCount, const void* compiledBytes)
{
    FreeScriptBlock(data);
    data = nullptr;
    header.dataSize = byteCount;
    if (byteCount) {
        data = static_cast<char*>(AllocateClearedScriptBlock(byteCount));
        std::memcpy(data, compiledBytes, header.dataSize);
    }
}
