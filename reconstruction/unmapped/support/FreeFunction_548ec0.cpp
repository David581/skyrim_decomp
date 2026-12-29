// Source exposure: mixed (the public Fallout 4 decompilation, a sibling source; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140800000_1_o2.cpp:267
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x548ec0 AnimationSystemUtils::GetAnimationEndpoint
// CI hash: 0x548ec0 ?GetAnimationEndpoint@AnimationSystemUtils@@YA_NPEBVTESObjectREFR@@AEBV?$BSScrapArray@UUtilsClipData@AnimationSystemUtils@@@@AEAVNiPoint3@@2AEAM2222@Z
// Adapted bodies: AnimationSystemUtils::GetAnimationEndpoint (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140800000_1_o2.cpp, CC0-1.0); the scale comes from the reference here.
// kSampleInterval, last, previous, first, rotation: GUESS(low)
#include "FreeFunction_548ec0.h"

namespace AnimationSystemUtils
{
    // The time between the two samples a speed is taken from, in seconds.
    static const float kSampleInterval = 0.03333F;

    // Finds where the clips leave the reference, and how fast it moves and turns at the start and at the end.
    bool GetAnimationEndpoint(const TESObjectREFR* a_ref, const BSScrapArray<UtilsClipData>& a_clips, NiPoint3& a_end, NiPoint3& a_endAngles, float& a_duration, NiPoint3& a_startVelocity, NiPoint3& a_endVelocity, NiPoint3& a_startSpin, NiPoint3& a_endSpin)
    {
        NiQuaternion rotation;
        a_duration = GetAnimationEndTime(a_clips);
        bool sampled = SampleAnimation547cf0(a_clips, a_duration, a_end, rotation);
        if (sampled) {
            a_end *= a_ref->GetScale();
            NiMatrix3 last;
            rotation.ToRotation(last);
            last.GetAngles(a_endAngles);

            sampled = SampleAnimation547cf0(a_clips, a_duration - kSampleInterval, a_endVelocity, rotation);
            if (sampled) {
                a_endVelocity *= a_ref->GetScale();
                a_endVelocity -= a_end;
                a_endVelocity *= -1.0F / kSampleInterval;
                NiMatrix3 previous;
                rotation.ToRotation(previous);
                previous = previous * last;
                previous.GetAngles(a_endSpin);
                a_endSpin *= 1.0F / kSampleInterval;

                sampled = SampleAnimation547cf0(a_clips, kSampleInterval, a_startVelocity, rotation);
                if (sampled) {
                    a_startVelocity *= a_ref->GetScale();
                    a_startVelocity *= 1.0F / kSampleInterval;
                    NiMatrix3 first;
                    rotation.ToRotation(first);
                    first.GetAngles(a_startSpin);
                    a_startSpin *= 1.0F / kSampleInterval;
                }
            }
        }
        return sampled;
    }
}
