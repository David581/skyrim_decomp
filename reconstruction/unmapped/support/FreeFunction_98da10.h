// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function98da10, Record_98da10, Text_98da10, data, size, maxSize, unk28, Source_98da10, id, text, flag, value, payload, g_pool_98da10, g_source_98da10, Allocate_98da10, Assign_98da10: GUESS(low)
// unk00, unk08, unk14, unk30, unk38: GUESS(low); unknown fields, named by their offsets
#pragma once

#include <cstddef>

// An engine string: its characters, their number and the room for them.
struct Text_98da10 {
    char* data;
    unsigned short size;
    unsigned short maxSize;
};
static_assert(sizeof(Text_98da10) == 0x10, "Text_98da10 size");

struct Record_98da10 {
    unsigned long long unk00;    // 00
    unsigned long long unk08;    // 08
    unsigned id;                 // 10
    unsigned unk14;              // 14
    Text_98da10 text;            // 18
    unsigned long long unk28;    // 28
    unsigned long long unk30;    // 30
    unsigned long long unk38;    // 38
    unsigned char flag;
    unsigned value;
};
static_assert(offsetof(Record_98da10, text) == 0x18, "Record_98da10::text offset");
static_assert(offsetof(Record_98da10, flag) == 0x40, "Record_98da10::flag offset");

struct Source_98da10 {
    unsigned long long unk00;  // 00
    unsigned long long unk08;  // 08
    void* payload;             // 10
};

extern "C" {
    extern void* g_pool_98da10;
    extern Source_98da10* g_source_98da10;
    Record_98da10* Allocate_98da10(void*, void*);
    bool Assign_98da10(Text_98da10*, const char*, unsigned);
}

Record_98da10* Function98da10(unsigned id, unsigned char flag, const char* text, unsigned value);
