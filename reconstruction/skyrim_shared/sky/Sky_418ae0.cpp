// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; the merged units skyrim_shared/sky/Moon_40e8b0.h and Clouds_40d030, which name a Fallout 4 sibling source).
// Code origin: original reconstruction from the pinned image listing; the texture lines follow the merged skyrim_shared/sky/Clouds_40d030.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x418ae0 Sky::Function418ae0
// Adapted bodies: QueueTexturePath from the merged skyrim_shared/sky/Clouds_40d030.cpp of this project
#include "Sky_418ae0.h"

// Queues the path of a texture that has a name.
// __forceinline: guess: a small helper that the engine expands wherever the sky queues a texture.
// The merged Clouds_40d030.cpp has it as a plain inline function.
__forceinline void QueueTexturePath(const TESTexture* a_texture, TextureQueue& a_textures)
{
    if (a_texture && a_texture->textureName.HasValue()) {
        // NOTE: original starts the path as the default folder and then puts the texture name in its place.
        BSFixedString path(a_texture->GetDefaultPath());
        path = a_texture->textureName.c_str();
        a_textures.Add(path);
    }
}

// Queues the paths of the textures that the sky draws with: the sun, the shadow of the moons, the clouds and the larger moon.
void Sky::Function418ae0(TextureQueue& a_textures)
{
    if (!unk2A8) {
        // NOTE: original also accepts the value behind the last mode, kTotal.
        if ((mode == Mode::kNone || mode == Mode::kInterior || mode == Mode::kTotal) && sun && currentClimate) {
            QueueTexturePath(&currentClimate->skyObjects[TESClimate::SkyObjects::kSun], a_textures);
            QueueTexturePath(&currentClimate->skyObjects[TESClimate::SkyObjects::kSunGlare], a_textures);
        }
        if ((flags & kUnkFlag6) && sun && (mode == Mode::kSkyDomeOnly || mode == Mode::kFull)) {
            QueueTexturePath(&currentClimate->skyObjects[TESClimate::SkyObjects::kSun], a_textures);
            QueueTexturePath(&currentClimate->skyObjects[TESClimate::SkyObjects::kSunGlare], a_textures);
        }
        a_textures.Add(kMoonShadowPath);
        if (clouds) {
            clouds->QueueTextures(this, a_textures);
        }
        if (masser) {
            masser->Function40e8b0(this, a_textures);
        }
    }
}
