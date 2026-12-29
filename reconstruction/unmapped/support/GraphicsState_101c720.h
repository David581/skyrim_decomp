// Source exposure: mixed (pinned image listing, merged BSShadowParabolicLight_155d270.h)
// Code origin: original reconstruction from the pinned image, following BSShadowParabolicLight_155d270.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SetViewport101c720, Function101d400, GraphicsState_101c720, g_cameraOrigin101c720, g_cameraState101c720, withPort, viewport: GUESS(low)
// position, forward, up, right, view, projection, combined, state, frustum, camera: GUESS(low)
// NiFrustum_155d270, NiRect_155d270, port: CRASHLOGGER_PDB(59818@2026.10.24); via included header
// GraphicsState_155d270, SetCameraView, NiPoint3: from BSShadowParabolicLight_155d270.h, labelled there
#pragma once

#include "bsshader/BSShadowParabolicLight_155d270.h"

struct GraphicsState_101c720
{
    DirectX::XMVECTOR up;
    DirectX::XMVECTOR right;
    DirectX::XMVECTOR forward;
    DirectX::XMMATRIX view;
    DirectX::XMMATRIX projection;
    DirectX::XMMATRIX combined;
    unsigned char unkF0[0x140];
    NiRect_155d270<float> viewport;
    unsigned char unk240[16];
};
static_assert(sizeof(GraphicsState_101c720) == 0x250, "camera state size");

extern NiPoint3 g_cameraOrigin101c720;  // 0x20cff5c
extern GraphicsState_101c720 g_cameraState101c720;  // 0x20cff80
void Function101d400(GraphicsState_155d270* state, DirectX::XMMATRIX& view, DirectX::XMMATRIX& projection,
                     DirectX::XMMATRIX& combined, const NiPoint3& forward, const NiPoint3& up,
                     const NiPoint3& right, const NiFrustum_155d270& frustum);  // 0x101d400
