// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// AudioLoadForPlaybackTask, BSGameSound, BSXAudio2GameSound: EXE_RTTI
// AudioLoadForPlaybackTask::Functioncd0e70, sound, unk00, BSGameSound::Slot00, Slot02, Slot03, gap08, soundFlags, BSXAudio2GameSound::Functioncd53d0, AudioSystem3273930, unk00, unk16c, g_audioSystem3273930, resume, enabled: GUESS(low)
#pragma once

#include <cstdint>

class BSGameSound
{
public:
    virtual void Slot00();
    virtual ~BSGameSound();
    virtual void Slot02();
    virtual void Slot03(bool resume);

    // 08
    std::uint8_t gap08[0x54];
    // 5C
    std::uint32_t soundFlags;
};

class BSXAudio2GameSound : public BSGameSound
{
public:
    std::uint32_t Functioncd53d0(bool enabled);
};

struct AudioSystem3273930
{
    // 000
    std::uint8_t unk00[0x16C];
    // 16C
    std::uint8_t unk16c;
};

extern AudioSystem3273930* g_audioSystem3273930;

class AudioLoadForPlaybackTask
{
public:
    void Functioncd0e70();

    // 00
    std::uint8_t unk00[0x38];
    // 38
    BSXAudio2GameSound* sound;
};
