// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfd8090, Functionfd8090, Functionecd500, g_unk31a4fb0: GUESS(low) STANDIN; owners and roles are unknown
#pragma once

#include <cstdint>

extern void* g_unk31a4fb0;
void Functionecd500(void* a_manager, void* a_entry, std::uint32_t a_kind);

class Objfd8090
{
public:
    void Functionfd8090();  // compared: 0xfd8090

    void* unk00;               // 00
    void* unk08;               // 08
    std::int64_t unk10;        // 10
    void* unk18;               // 18
    void* unk20;               // 20
    void* unk28;               // 28
    void* unk30;               // 30
    void* unk38;               // 38
};
