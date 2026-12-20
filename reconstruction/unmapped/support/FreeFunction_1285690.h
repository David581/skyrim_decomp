// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// _Get_deleter: EXE_RTTI; std::_Ref_count_resource::_Get_deleter (vtable slot 3)
// Function1285690Key, Function1285690State, unk00, name, unk10, g_key1285690: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" int __cdecl StrCmpCaseInsensitive(const char* a, const char* b);

struct Function1285690Key {
    std::uint8_t unk00[0x8];
    char name[1];
};
static_assert(offsetof(Function1285690Key, name) == 0x8, "name sits at 0x8");

extern const char g_key1285690[];

struct Function1285690State {
    std::uint8_t unk00[0x10];
    std::uint8_t unk10;
};
static_assert(offsetof(Function1285690State, unk10) == 0x10, "unk10 sits at 0x10");

// Returns a pointer to unk10 when the key name matches, otherwise null.
void* _Get_deleter(Function1285690State* self, const Function1285690Key* key);  // compared: 0x1285690
