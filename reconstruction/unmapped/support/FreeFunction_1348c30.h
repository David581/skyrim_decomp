// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Key1348c30, Obj1348c30: STANDIN GUESS(low)
// unk00, name, unk10, g_expected1348c30, StrCmp1348c30, Function1348c30: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Key1348c30 {
    std::uint8_t unk00[0x08];
    char         name[1];
};
static_assert(offsetof(Key1348c30, name) == 0x08, "name sits at 0x08");

struct Obj1348c30 {
    std::uint8_t unk00[0x10];
    std::uint8_t unk10;
};
static_assert(offsetof(Obj1348c30, unk10) == 0x10, "unk10 sits at 0x10");

extern const char g_expected1348c30[];
extern int StrCmp1348c30(const char* a, const char* b);

// Returns a pointer to unk10 when the key name matches the expected string.
void* Function1348c30(Obj1348c30* self, const Key1348c30* key);  // compared: 0x1348c30
