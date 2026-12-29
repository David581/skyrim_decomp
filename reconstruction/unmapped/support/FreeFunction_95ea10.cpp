// Source exposure: mixed (community declarations through the included headers; sibling names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x95ea10 Function95ea10
// Adapted bodies: Assign_95ea10 follows BSStaticStringT::Set and CopyFrom in bscore/BSStaticStringT_2fc9e0.h of this repository (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "FreeFunction_95ea10.h"

// Picks the next of two music files when music is on, then starts the file that the path names.
void Function95ea10()
{
    if (g_musicEnabled_95ea10) {
        const std::uint32_t count = ++g_playCount_95ea10;
        Assign_95ea10(g_musicPath_95ea10, g_musicFolder_95ea10, sizeof(g_musicFolder_95ea10) - 1);
        switch (count % 2) {
        case 0:
            g_musicPath_95ea10 += g_townDay01_95ea10;
            break;
        case 1:
            g_musicPath_95ea10 += g_townDay04_95ea10;
            break;
        }
    }

    char name[0x104];
    sprintf_s(name, sizeof(name), g_format_95ea10, g_musicPath_95ea10._data ? g_musicPath_95ea10._data : g_emptyText_95ea10);

    PathBuffer_95ea10 path;
    path.text = FormatPath_95ea10(path.chars, 0x104, name, g_prefix_95ea10);
    const SoundFileID_95ea10 file(path.text);
    AudioManager_95ea10::GetSingleton_95ea10()->BuildSound_95ea10(g_musicSound_95ea10, file, 0x30, 0x80, name);
    g_musicSound_95ea10.FadeInPlay(g_fadeTime_95ea10);
    g_musicSound_95ea10.Play();
}
