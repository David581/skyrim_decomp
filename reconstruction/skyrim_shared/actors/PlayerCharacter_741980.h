// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PlayerCharacter, SetFlagBit6, ActorFlags, unk00, unk06, unk07, flags, unk000: GUESS(low)
// Actor, DoReset3D: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor {
public:
    void DoReset3D(bool a_updateWeight);
};

class PlayerCharacter : public Actor {
public:
    struct ActorFlags {
        std::uint8_t unk00 : 6;
        bool unk06 : 1;
        std::uint8_t unk07 : 1;
    };

    void SetFlagBit6(bool a_value);

    std::uint8_t unk000[0xBEA];
    ActorFlags flags;
};

static_assert(offsetof(PlayerCharacter, flags) == 0xBEA, "PlayerCharacter::flags offset");
