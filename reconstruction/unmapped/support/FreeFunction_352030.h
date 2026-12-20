// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// FadeSFX: CRASHLOGGER_PDB(59818@2026.10.24); GameFunc::handler::FadeSFX
// SoundCategory352030, SoundFader352030: STANDIN GUESS(low)
// LookupForm352030, ParseParameters352030, FadeMs, unk00, soundData: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct SoundCategory352030
{
    std::uint8_t unk00[0x30];
    std::uint8_t soundData[0x8];
};
static_assert(offsetof(SoundCategory352030, soundData) == 0x30, "soundData sits at 0x30");

struct SoundFader352030
{
    explicit SoundFader352030(void* soundData);
    void FadeMs(std::int32_t durationMs);

    std::uint64_t unk00;
};

SoundCategory352030* LookupForm352030(std::uint32_t formId);

bool ParseParameters352030(
    const void*    paramInfo,
    void*          scriptData,
    std::uint32_t& opcodeOffsetPtr,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    ...);

// Parses a fade duration in seconds, clamps it to [0, 60], and fades the SFX sound category.
bool FadeSFX(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr);  // compared: 0x352030
