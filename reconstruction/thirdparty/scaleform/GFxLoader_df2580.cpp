// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdf2580 GFxLoader::~GFxLoader
// CI hash: 0xdf2580 ??1GFxLoader@@UEAA@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxLoader_df2580.h"

// Releases the loader implementation and resource library references before restoring the base vtable.
GFxLoader::~GFxLoader()
{
    if (impl) {
        impl->Release();
    }
    if (strongResourceLib) {
        strongResourceLib->Release();
    }
}
