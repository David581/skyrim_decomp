// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Key139b3f0, Obj139b3f0: STANDIN GUESS(low)
// unk00, name, unk10, g_expected139b3f0, StrCmp139b3f0, Function139b3f0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Key139b3f0 {
    std::uint8_t unk00[0x08];
    char         name[1];
};
static_assert(offsetof(Key139b3f0, name) == 0x08, "name sits at 0x08");

struct Obj139b3f0 {
    std::uint8_t unk00[0x10];
    std::uint8_t unk10;
};
static_assert(offsetof(Obj139b3f0, unk10) == 0x10, "unk10 sits at 0x10");

extern const char g_expected139b3f0[];
extern int StrCmp139b3f0(const char* a, const char* b);

// Returns a pointer to unk10 when the key name matches the expected string.
void* Function139b3f0(Obj139b3f0* self, const Key139b3f0* key);  // compared: 0x139b3f0
