// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functione75ff0, Functione75ff0Meta, Functione75ff0State, Functione75ff0Helper, unk00, unk08, unk10, unk18, unk38: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Functione75ff0Meta {
    std::uint8_t unk00[0x8];
    std::uint64_t unk08;
};
static_assert(offsetof(Functione75ff0Meta, unk08) == 0x8, "unk08 sits at 0x8");

struct Functione75ff0State {
    const Functione75ff0Meta* unk00;
    std::uint8_t unk08[0x8];
    std::uint64_t unk10;
    std::uint8_t unk18[0x20];
    void* unk38;
};
static_assert(offsetof(Functione75ff0State, unk10) == 0x10, "unk10 sits at 0x10");
static_assert(offsetof(Functione75ff0State, unk38) == 0x38, "unk38 sits at 0x38");

void Functione75ff0Helper(Functione75ff0State* self);

// Calls the helper when unk10 is below unk00->unk08 and unk38 is non-null.
void Functione75ff0(Functione75ff0State* self);  // compared: 0xe75ff0
