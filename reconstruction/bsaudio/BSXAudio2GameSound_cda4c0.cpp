// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xcda4c0 BSXAudio2GameSound::Functioncda4c0
// Adapted bodies: none
#include "BSXAudio2GameSound_cda4c0.h"

void BSXAudio2GameSound::Functioncda4c0(std::uint16_t nearPercent, std::uint16_t firstPercent,
                                        std::uint16_t secondPercent, std::uint16_t thirdPercent,
                                        std::uint16_t farPercent)
{
    const float nearVolume = nearPercent * 0.01f;
    falloffPoints[1].dspSetting = nearVolume;
    falloffPoints[0].dspSetting = nearVolume;
    falloffPoints[2].dspSetting = firstPercent * 0.01f;
    falloffPoints[3].dspSetting = secondPercent * 0.01f;
    falloffPoints[4].dspSetting = thirdPercent * 0.01f;
    falloffPoints[5].dspSetting = farPercent * 0.01f;
}
