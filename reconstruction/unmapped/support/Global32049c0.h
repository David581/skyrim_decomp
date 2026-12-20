// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Global32049c0, unk, String10d6a0, Key5fbe40, Map5f7950, Function5f7950, Form32049c0, data, unk00, unk08, unk10,
// unk20, unk28: GUESS(low) STANDIN; a global
// manager with a lookup table, and the key its callers fill before a lookup; all types are unknown
#pragma once

#include <cstdint>

class Form32049c0;

// a reference-counted string handle; released when destroyed
class String10d6a0
{
public:
    ~String10d6a0();

    void* data;  // 00
};

// the key of one lookup
class Key5fbe40
{
public:
    Key5fbe40();

    void* unk00;               // 00
    String10d6a0 unk08;        // 08
    std::uint8_t unk10[0x10];  // 10
    String10d6a0 unk20;        // 20
    std::uint8_t unk28[0x10];  // 28
};

class Map5f7950
{
public:
    // fills a_key for a_form; false when a_form has no entry
    bool Function5f7950(Form32049c0* a_form, Key5fbe40& a_key);
};

class Global32049c0
{
public:
    static Global32049c0* unk;

    std::uint64_t unk00;  // 00
    Map5f7950 unk08;      // 08
};
