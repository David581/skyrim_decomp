// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character, Actor, currentProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess, Function701380, Function6aded0, unk00..unkF0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ActorProcess {
    void Function701380();
};

class Actor {
public:
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    std::uint64_t unk70;
    std::uint64_t unk78;
    std::uint64_t unk80;
    std::uint64_t unk88;
    std::uint64_t unk90;
    std::uint64_t unk98;
    std::uint64_t unkA0;
    std::uint64_t unkA8;
    std::uint64_t unkB0;
    std::uint64_t unkB8;
    std::uint64_t unkC0;
    std::uint64_t unkC8;
    std::uint64_t unkD0;
    std::uint64_t unkD8;
    std::uint64_t unkE0;
    std::uint64_t unkE8;
    std::uint64_t unkF0;
    ActorProcess* currentProcess;
};

class Character : public Actor {
public:
    void Function6aded0();
};

static_assert(offsetof(Actor, currentProcess) == 0xF8,
              "Actor::currentProcess offset mismatch");
