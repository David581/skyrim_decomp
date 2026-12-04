// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// 0x100d7e0 CreateIndexBuffer
// CI hash: 0x100d7e0 ?CreateIndexBuffer@@YAPEAUIndexBuffer@@PEAVRenderer@@IPEBX@Z
// Adapted bodies: none
#include "FreeFunction_100d7e0.h"

// Creates a 16-bit index buffer and wraps it in a counted record.
IndexBuffer* CreateIndexBuffer(Renderer* a_renderer, std::uint32_t a_count, const void* a_data)
{
    D3D11_BUFFER_DESC desc;
    desc.ByteWidth = a_count * 2;
    desc.Usage = 0;
    desc.BindFlags = 2;
    desc.CPUAccessFlags = 0;
    desc.MiscFlags = 0;
    desc.StructureByteStride = 0;

    D3D11_SUBRESOURCE_DATA data;
    data.pSysMem = a_data;

    auto* buf = static_cast<IndexBuffer*>(MemoryManager::Instance().Allocate(sizeof(IndexBuffer), 0, false));
    a_renderer->forwarder->CreateBuffer(&desc, &data, &buf->buffer);
    buf->unk08 = 1;
    return buf;
}
