// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x326de0 BGSMusicTrack::Function326de0
// Adapted bodies: none
#include "BGSMusicTrack_326de0.h"

// Returns true when the given value equals the fixed tag constant.
bool BGSMusicTrack::Function326de0(std::uint32_t a_value)
{
    return a_value == 0x43544943;
}
