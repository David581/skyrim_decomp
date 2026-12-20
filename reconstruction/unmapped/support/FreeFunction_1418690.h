// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Key1418690, Obj1418690: STANDIN GUESS(low)
// unk00, name, unk10, g_expected1418690, StrCmp1418690, Function1418690: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Key1418690 {
    std::uint8_t unk00[0x08];
    char         name[1];
};
static_assert(offsetof(Key1418690, name) == 0x08, "name sits at 0x08");

struct Obj1418690 {
    std::uint8_t unk00[0x10];
    std::uint8_t unk10;
};
static_assert(offsetof(Obj1418690, unk10) == 0x10, "unk10 sits at 0x10");

extern const char g_expected1418690[];
extern int StrCmp1418690(const char* a, const char* b);

// Returns a pointer to unk10 when the key name matches the expected string.
void* Function1418690(Obj1418690* self, const Key1418690* key);  // compared: 0x1418690
