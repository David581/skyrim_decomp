// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character, currentProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess, Function701380, Function6aded0, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ActorProcess {
    void Function701380();
};

class Character {
public:
    void Function6aded0();

    std::uint64_t unk00[0x1F];
    ActorProcess* currentProcess;
};

static_assert(offsetof(Character, currentProcess) == 0xF8,
              "Character::currentProcess offset mismatch");
