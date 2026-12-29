// Source exposure: mixed (community declarations; CrashLogger PDB names; the public Fallout 4 sibling, named by the origin check only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the merge follows TESRegionDataLandscape::CopyFrom (reconstruction/skyrim_shared/world/TESRegionDataLandscape_250c00.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the rounding of the blended priority compares floats without an unordered-result check, which only the fast floating-point recipe does.
// 0x253450 TESRegionDataSound::CopyFrom
// CI hash: 0x253450 ?CopyFrom@TESRegionDataSound@@UEAAXPEAVTESRegionData@@I@Z
// Adapted bodies: TESRegionDataSound::CopyFrom, which follows TESRegionDataLandscape::CopyFrom (reconstruction/skyrim_shared/world/TESRegionDataLandscape_250c00.cpp, MIT) and through it TESRegionDataMap::CopyFrom (reconstruction/unmapped/support/TESRegionDataMap_251f50.cpp, CC0-1.0).
#include "TESRegionDataSound_253450.h"

#include <cmath>

namespace
{
    // The type of sound data; the included enumeration lists only the landscape type.
    constexpr TESRegionData::Type kSoundType = static_cast<TESRegionData::Type>(7);
    // The highest priority, in percent.
    constexpr int kFullPriority = 100;
    // Turns the sum of the weighted priorities into a priority: half of a percent.
    constexpr float kBlendScale = 0.005f;
}

// Merges the music of another sound record into this one if a_copy is not zero. With the byte at 0x9 set here, everything is
// taken over; with it set there only, nothing is. Otherwise the record with flags wins, the higher priority decides between two
// of them, and two records without flags share a blended priority and the music of the higher one. The sound list is left alone.
void TESRegionDataSound::CopyFrom(TESRegionData* a_src, std::uint32_t a_copy)
{
    if (!a_src || a_src->GetType() != kSoundType || !a_copy) {
        return;
    }

    TESRegionDataSound* const source = static_cast<TESRegionDataSound*>(a_src);
    if (dataHeader.unk09) {
        dataHeader.flags = source->dataHeader.flags;
        Function24ff10(source->GetPriority());
        SetMusic(source->music);
    } else {
        if (source->dataHeader.unk09) {
            return;
        }

        if (dataHeader.flags) {
            if (source->dataHeader.flags && source->GetPriority() > GetPriority()) {
                dataHeader.flags = source->dataHeader.flags;
                Function24ff10(source->GetPriority());
                SetMusic(source->music);
            }
            return;
        }

        if (source->dataHeader.flags) {
            dataHeader.flags = source->dataHeader.flags;
            Function24ff10(source->GetPriority());
            SetMusic(source->music);
        } else {
            if (source->GetPriority() > GetPriority()) {
                SetMusic(source->music);
            }
            const std::uint8_t incoming = source->GetPriority();
            const std::uint8_t current = GetPriority();
            const float weighted = static_cast<float>((kFullPriority - current) * incoming + current * current) +
                                   static_cast<float>((kFullPriority - incoming) * current + incoming * incoming);
            Function24ff10(static_cast<std::uint8_t>(std::floor(weighted * kBlendScale)));
        }
    }
}
