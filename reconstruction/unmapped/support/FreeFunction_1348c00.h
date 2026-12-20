// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function1348c00, Function1348c00Key, Function1348c00State, unk00, name, unk10, g_key1348c00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" int __cdecl StrCmpCaseInsensitive(const char* a, const char* b);

struct Function1348c00Key {
    std::uint8_t unk00[0x8];
    char name[1];
};
static_assert(offsetof(Function1348c00Key, name) == 0x8, "name sits at 0x8");

extern const char g_key1348c00[];

struct Function1348c00State {
    std::uint8_t unk00[0x10];
    std::uint8_t unk10;
};
static_assert(offsetof(Function1348c00State, unk10) == 0x10, "unk10 sits at 0x10");

// Returns a pointer to unk10 when the key name matches, otherwise null.
void* Function1348c00(Function1348c00State* self, const Function1348c00Key* key);  // compared: 0x1348c00
