// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj_125af80, Text_125af80, Set, Configure, g_delim_125af80, g_empty_125af80, Function125af80, data, length, unk0A, kind, status, text, storage, a_str, a_len, a_status, a_text, a_storage, a_kind, a_path, GetText: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" const char  g_empty_125af80[];
extern "C" const char* g_delim_125af80;

struct Text_125af80
{
    const char*   data;    // 00
    std::uint16_t length;  // 08
    std::uint16_t unk0A;   // 0A

    void Set(const char* a_str, std::uint16_t a_len = 0);  // callee at 0x10d710

    // Returns the stored string pointer, or the empty fallback string when null.
    const char* GetText() const
    {
        return data ? data : g_empty_125af80;
    }
};
static_assert(sizeof(Text_125af80) == 0x10, "Text_125af80 size");

class Obj_125af80
{
public:
    void Configure(std::uint32_t a_status, const char* a_text, void* a_storage);  // callee at 0x125b990
    void Function125af80(std::uint32_t a_kind, const char* a_path);               // compared: 0x125af80

    std::uint32_t kind;        // 00
    std::uint32_t status;      // 04
    Text_125af80  text;        // 08
    std::uint8_t  storage[1];  // 18
};
static_assert(offsetof(Obj_125af80, text) == 0x08, "Obj_125af80::text offset");
static_assert(offsetof(Obj_125af80, storage) == 0x18, "Obj_125af80::storage offset");
