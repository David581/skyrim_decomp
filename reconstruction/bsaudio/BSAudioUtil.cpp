// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original implementation based on the pinned game build; the multiplier's value was read from the pinned image.
// 0xcd4860 BSAudioUtil::ClampFadeTimeSeconds
// Adapted bodies: none
#include "BSAudioUtil.h"

static constexpr float kMillisecondsPerSecond = 1000.0f;

// A fade time in seconds becomes milliseconds without an explicit round, capped at 0xFFFF.
std::uint32_t BSAudioUtil::ClampFadeTimeSeconds(float a_seconds)
{
    const std::int32_t milliseconds = static_cast<std::int32_t>(a_seconds * kMillisecondsPerSecond);
    return static_cast<std::uint32_t>(milliseconds) > 0xFFFF ? 0xFFFF : static_cast<std::uint32_t>(milliseconds);
}
