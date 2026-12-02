// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original implementation based on the pinned game build; the multiplier's value was read from the pinned image.
// BSAudioUtil: GUESS(low); class name from the CrashLogger PDB, identity unproven
// BSAudioUtil::ClampFadeTimeSeconds: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

class BSAudioUtil
{
public:
    // Seconds to whole milliseconds, saturated to the 16-bit range.
    static std::uint32_t ClampFadeTimeSeconds(float a_seconds);
};
