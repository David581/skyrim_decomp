// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// PlaySound: CRASHLOGGER_PDB(59818@2026.10.24); GameFunc::handler::PlaySound
// SoundHandle351da0, SoundForm351da0, AudioMgr351da0: STANDIN GUESS(low)
// GetAudioMgr351da0, ParseParameters351da0, BuildHandle, Play, soundId, active, unk08, unk00, formId: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct SoundHandle351da0
{
    SoundHandle351da0()
        : soundId(0xFFFFFFFFu)
        , active(false)
        , unk08(0)
    {
    }

    void Play();

    std::uint32_t soundId;
    bool          active;
    std::uint32_t unk08;
};
static_assert(offsetof(SoundHandle351da0, soundId) == 0x0, "soundId sits at 0x0");
static_assert(offsetof(SoundHandle351da0, active) == 0x4, "active sits at 0x4");
static_assert(offsetof(SoundHandle351da0, unk08) == 0x8, "unk08 sits at 0x8");

struct SoundForm351da0
{
    std::uint8_t  unk00[0x14];
    std::uint32_t formId;
};
static_assert(offsetof(SoundForm351da0, formId) == 0x14, "formId sits at 0x14");

struct AudioMgr351da0
{
    void BuildHandle(SoundHandle351da0& handle, std::uint32_t formId, std::uint32_t flags);
};

AudioMgr351da0* GetAudioMgr351da0();

bool ParseParameters351da0(
    const void*    paramInfo,
    void*          scriptData,
    std::uint32_t& opcodeOffsetPtr,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    ...);

// Parses a sound form and optional mode flag, then builds and plays the sound handle.
bool PlaySound(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr);  // compared: 0x351da0
