// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations.
// Unlock148900: GUESS(low) STANDIN; original owner is unknown
// HasFlagBit, flags: GUESS(low)
// GetArea, area, baseEffect: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once
#include <cstdint>
#include <cstddef>
struct BaseEffect148900 {
    std::uint64_t unk00[13];
    std::uint32_t flags;

    bool HasFlagBit(std::uint32_t a_bit) const {
        return ((flags >> a_bit) & 1u) != 0;
    }
};

class Unlock148900 {
public:
    std::uint32_t magnitude, area, duration, unk0c;
    BaseEffect148900* baseEffect;
    std::uint32_t GetArea();
};
