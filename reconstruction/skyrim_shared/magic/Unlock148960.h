// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations.
// Unlock148960: GUESS(low) STANDIN; original owner is unknown
// HasFlagBit, flags: GUESS(low)
// GetDuration, duration, baseEffect: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once
#include <cstdint>
#include <cstddef>
struct BaseEffect148960 {
    std::uint64_t unk00[13];
    std::uint32_t flags;

    bool HasFlagBit(std::uint32_t a_bit) const {
        return ((flags >> a_bit) & 1u) != 0;
    }
};

class Unlock148960 {
public:
    std::uint32_t magnitude, area, duration, unk0c;
    BaseEffect148960* baseEffect;
    std::uint32_t GetDuration();
};
