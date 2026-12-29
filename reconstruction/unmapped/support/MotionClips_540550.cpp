// Source exposure: mixed (sibling game-code names and bodies, 2013 map names, CrashLogger PDB names, the image's type information and community headers, through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. The order of points and times follow the merged FreeFunction_5400c0.h, which reads such a track.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x540550 MotionClips_540550::ConstructItems
// CI hash: 0x540550 ?ConstructItems@MotionClips_540550@@QEAAXIIMAEBV?$BSTArray@U?$TrackKey_540550@UNiPoint3@@@@VBSScrapArrayAllocator@@@@AEBV?$BSTArray@U?$TrackKey_540550@UQuaternion_540550@@@@VBSScrapArrayAllocator@@@@@Z
// Adapted bodies: none
#include "MotionClips_540550.h"

void MotionClips_540550::ConstructItems(std::uint32_t a_start, std::uint32_t a_count, float a_duration, const TrackKeys_540550<NiPoint3>& a_translations,
    const TrackKeys_540550<Quaternion_540550>& a_rotations)
{
    MotionClip_540550* clip = QItems() + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        new (clip) MotionClip_540550(a_duration, a_translations, a_rotations);
        ++clip;
    }
}
