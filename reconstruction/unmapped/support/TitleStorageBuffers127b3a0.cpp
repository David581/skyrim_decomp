// Source exposure: mixed (the pinned image listing, its run-time type information and strings; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x127b3a0 TitleStorageBuffers127b3a0::TitleStorageBuffers127b3a0
// CI hash: 0x127b3a0 ??0TitleStorageBuffers127b3a0@@QEAA@PEAX@Z
// Adapted bodies: none
#include "TitleStorageBuffers127b3a0.h"

// Takes the buffer sizes from the settings, or the defaults when they are zero, and asks for the stored data at once.
TitleStorageBuffers127b3a0::TitleStorageBuffers127b3a0(void* a_owner) :
    unk00(a_owner),
    uploadBufferSize(uUploadBufferSize.data.u ? uUploadBufferSize.data.u : kDefaultUploadBufferSize),
    downloadBufferSize(uDownloadBufferSize.data.u ? uDownloadBufferSize.data.u : kDefaultDownloadBufferSize),
    unk28(-1),
    unk80(true)
{
    RequestBuffer(32, 0, 0, BufferCapture0953dfb8{this});
    if (g_settings_31e0138->mode == 3)
    {
        RequestBuffer(13, 0, 0, BufferCapture34224247{this});
    }
}
