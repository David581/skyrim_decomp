// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona6de20, Recorda6de20, Texta6de20, Arraya6de20, capacity, unk0C, size, unk14, kind, first, second, contents, left, right, data, metadata, CopyBasea6de20, SetTexta6de20, CopyContentsa6de20, g_emptya6de20: GUESS(low)
// unk00, unk08, unk10, unk18, unk20: GUESS(low); unknown fields, named by their offsets
#pragma once

#include <cstddef>

struct Texta6de20 {
    const char* data;
    unsigned long long metadata;
};

// An engine array; the callee that copies it knows the element type.
struct Arraya6de20 {
    void* data;         // 00
    unsigned capacity;  // 08
    unsigned unk0C;     // 0C
    unsigned size;      // 10
    unsigned unk14;     // 14
};
static_assert(sizeof(Arraya6de20) == 0x18, "Arraya6de20 size");

struct Recorda6de20 {
    unsigned long long unk00;  // 00
    unsigned long long unk08;  // 08
    unsigned long long unk10;  // 10
    unsigned long long unk18;  // 18
    unsigned long long unk20;  // 20
    unsigned kind;
    Texta6de20 first;
    Texta6de20 second;
    Arraya6de20 contents;  // 50
    void* left;
    void* right;
};
static_assert(offsetof(Recorda6de20, contents) == 0x50, "Recorda6de20::contents offset");

extern "C" {
    void CopyBasea6de20(Recorda6de20*, const Recorda6de20*);
    bool SetTexta6de20(Texta6de20*, const char*, unsigned);
    void CopyContentsa6de20(const Arraya6de20*, Arraya6de20*);
    extern const char g_emptya6de20[];
}

Recorda6de20* Functiona6de20(Recorda6de20* dst, const Recorda6de20* src);
