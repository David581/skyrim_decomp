// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Names are inferred.
// Adapted bodies: none
// Entry_e7d920, Table_e7d920, Functione7d920, unk00, value02, unk04, count98, unkA0, blocksB0: GUESS(low)
#pragma once

#include <cstdint>

struct Entry_e7d920 {
    std::uint16_t unk00;    // 0x00
    std::uint16_t value02;  // 0x02
    std::uint32_t unk04;    // 0x04
};
static_assert(sizeof(Entry_e7d920) == 8, "Entry_e7d920 size");

struct Table_e7d920 {
    std::uint8_t unk00[0x98];      // 0x00
    std::uint64_t count98;         // 0x98
    std::uint8_t unkA0[0x10];      // 0xA0
    Entry_e7d920** blocksB0;       // 0xB0
};
static_assert(sizeof(Table_e7d920) == 0xB8, "Table_e7d920 size");

void Functione7d920(Table_e7d920* a_self, std::uint32_t a_index, std::uint16_t a_value);  // compared: 0xe7d920
