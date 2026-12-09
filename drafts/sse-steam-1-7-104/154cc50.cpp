// Near miss: 91.75% | register-schedule
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x154cc50 NiSourceTexture::BindSamplerState
// Adapted bodies: none
#include "include/154cc50/NiSourceTexture_154cc50.h"

void NiSourceTexture::BindSamplerState(const BoundTexture* texture, const SamplerSettings* settings)
{
    SamplerResource* resource = texture ? texture->resource : g_fallbackTexture3336448->resource;
    const std::uint32_t mode = settings->mode;
    void* handle = resource ? resource->handle : nullptr;
    if (g_boundHandle20cfd68 != handle) {
        g_boundHandle20cfd68 = handle;
        SetBit(&g_dirtyFlagsA20cfc04, kSamplerDirtyBit);
    }
    if (g_boundMode20cfcd0 != mode) {
        g_boundMode20cfcd0 = mode;
        SetBit(&g_dirtyFlagsB20cfc08, kSamplerDirtyBit);
    }
}
