// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: original reconstruction from the local listing and labelled declarations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// NiCamera, NiAVObject, NiTransform, NiMatrix3, NiPoint3, WorldPtToScreenPt3, world, rotate, translate: CRASHLOGGER_PDB(59818@2026.10.24)
// SunOcclusionSource, LensFlareQueue, ScreenFlareCoord, PrepareLensFlares, GetSunPosition, GetActiveCount, g_sunSource, g_lensFlareQueue, g_sunViewDot, g_activeLensFlareCount, g_sunScreenCoord: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x152e220 NiCamera::PrepareLensFlares
// CI hash: 0x152e220 ?PrepareLensFlares@NiCamera@@QEAAXXZ
#include "NiCamera_152e220.h"

#include <cmath>

// Computes normalized sun screen coordinates and active lens-flare count for the current camera view.
void NiCamera::PrepareLensFlares()
{
    g_sunViewDot = 0.0f;

    NiPoint3 sunPos{0.0f, 0.0f, 0.0f};
    NiPoint3 camDir{world.rotate.entry[0][0], world.rotate.entry[1][0], world.rotate.entry[2][0]};

    if (g_sunSource->GetSunPosition(world.translate, camDir, sunPos)) {
        NiPoint3 d{world.rotate.entry[0][0], world.rotate.entry[1][0], world.rotate.entry[2][0]};
        float dirLen = std::sqrt(d.y * d.y + d.x * d.x + d.z * d.z);
        float dx = sunPos.x - world.translate.x;
        float dy = sunPos.y - world.translate.y;
        float dz = sunPos.z - world.translate.z;
        if (dirLen > 1e-6f) {
            float inv = 1.0f / dirLen;
            d.x *= inv;
            d.y *= inv;
            d.z *= inv;
        } else {
            d.x = 0.0f;
            d.y = 0.0f;
            d.z = 0.0f;
        }

        float sunLen = std::sqrt(dy * dy + dx * dx + dz * dz);
        NiPoint3 s;
        if (sunLen > 1e-6f) {
            float inv = 1.0f / sunLen;
            s.x = inv * dx;
            s.y = inv * dy;
            s.z = inv * dz;
        } else {
            s.x = 0.0f;
            s.y = 0.0f;
            s.z = 0.0f;
        }

        d.x *= s.x;
        d.y *= s.y;
        d.z *= s.z;
        g_sunViewDot = d.x + d.y + d.z;

        float screenX;
        float screenY;
        float screenZ;
        if (WorldPtToScreenPt3(sunPos, screenX, screenY, screenZ, 1e-5f)) {
            if (screenX < 0.0f) {
                screenX = 0.0f;
            } else if (screenX > 1.0f) {
                screenX = 1.0f;
            }
            if (screenY < 0.0f) {
                screenY = 0.0f;
            } else if (screenY > 1.0f) {
                screenY = 1.0f;
            }
            g_sunScreenCoord.x = screenX * 2.0f - 1.0f;
            g_sunScreenCoord.y = screenY * 2.0f - 1.0f;
            g_sunScreenCoord.z = screenZ;
            g_sunScreenCoord.w = 0.1f;
        } else {
            g_sunScreenCoord = ScreenFlareCoord{0.0f, 0.0f, 0.0f, 0.1f};
        }
    } else {
        g_sunScreenCoord = ScreenFlareCoord{0.0f, 0.0f, 0.0f, 0.1f};
    }

    if (g_lensFlareQueue.count >= 0) {
        g_activeLensFlareCount = g_lensFlareQueue.GetActiveCount();
    } else {
        g_activeLensFlareCount = 0;
    }
}
