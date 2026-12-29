// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image and project headers with community, CrashLogger, sibling and symbol declarations).
// Code origin: original reconstruction using the project's pose and track types. Earlier draft in PR #5463 consulted.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaece40 CompletePose
// Adapted bodies: none
#include "FreeFunction_aece40.h"

// Fill missing transforms in the pose track and mark the entire pose complete.
void CompletePose(hkbGeneratorOutput& a_output, const hkQsTransform* a_other)
{
    constexpr std::int32_t kPoseTrack = 2;
    auto* tracks = a_output.tracks;
    const std::int32_t count = tracks->trackCount > kPoseTrack ? tracks->GetHeaders()[kPoseTrack].count : 0;
    auto* pose = static_cast<hkQsTransform*>(Track_aeb9c0(tracks, kPoseTrack).data);
    const std::int32_t numBits = count + 1;
    hkArray<std::uint32_t> words;
    words._data = reinterpret_cast<std::uint32_t*>(pose + count);
    words._size = (numBits + 31) >> 5;
    words._capacityAndFlags = words._size | static_cast<std::int32_t>(0x80000000u);
    const hkBitField mask{ words._data, words._size, words._capacityAndFlags, numBits };
    BlendPose(count, pose, &mask, a_other);
    for (std::int32_t i = 0; i < words._size; ++i) {
        words[i] = 0xFFFFFFFFu;
    }
}
