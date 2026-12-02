// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSSoundHandle, Functioncc9b70, soundID, kInvalidID, AudioManagerFunctionccc2e0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class BSSoundHandle
{
public:
    static constexpr std::uint32_t kInvalidID = static_cast<std::uint32_t>(-1);

    void Functioncc9b70(std::uint16_t a_value);

    std::uint32_t soundID;
};
static_assert(offsetof(BSSoundHandle, soundID) == 0x0, "BSSoundHandle::soundID offset");

void AudioManagerFunctionccc2e0(unsigned long long a_manager, std::uint32_t a_soundID, std::uint16_t a_value);
