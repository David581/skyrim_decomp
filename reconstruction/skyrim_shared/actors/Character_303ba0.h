// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character, Function303ba0: CRASHLOGGER_PDB(59818@2026.10.24)
// SubObject70, Call161610, Virtual00..Virtual50, unk08..unk68, sub70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SubObject70 {
    void Call161610(std::uintptr_t a_arg1, std::uintptr_t a_arg2, std::uintptr_t a_arg3, float a_arg4);
};

class Character {
public:
    virtual void Virtual00();
    virtual void Virtual08();
    virtual void Virtual10();
    virtual void Virtual18();
    virtual void Virtual20();
    virtual void Virtual28();
    virtual void Virtual30();
    virtual void Virtual38();
    virtual void Virtual40();
    virtual void Virtual48();
    virtual void Virtual50(std::uint32_t a_flags);

    void Function303ba0(std::uintptr_t a_arg1, std::uintptr_t a_arg2, std::uintptr_t a_arg3, float a_arg4);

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
    SubObject70 sub70;
};

static_assert(offsetof(Character, sub70) == 0x70, "Character::sub70 offset");
