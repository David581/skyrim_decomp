// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character, Function685970, Fallback6A79D0, Process, SubData, value, flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Character {
public:
    struct SubData {
        std::uint32_t unk00;
        float value;
        std::uint64_t unk08[4];
        std::uint32_t unk28;
        std::uint32_t flags;
    };
    static_assert(offsetof(SubData, value) == 0x04, "SubData::value offset");
    static_assert(offsetof(SubData, flags) == 0x2C, "SubData::flags offset");

    struct Process {
        std::uint64_t unk00[10];
        SubData* data;
    };
    static_assert(offsetof(Process, data) == 0x50, "Process::data offset");

    float Function685970();
    float Fallback6A79D0();

    std::uint64_t unk00[31];
    Process* process;
};

static_assert(offsetof(Character, process) == 0xF8, "Character::process offset");
