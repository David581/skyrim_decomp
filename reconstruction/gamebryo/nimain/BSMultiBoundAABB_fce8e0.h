// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSMultiBoundAABB, Functionfce8e0: GUESS(low)
// Forwardfe4f50, Functionedc070: GUESS(low)
// unk00, unk1C, unk2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSMultiBoundAABB
{
public:
    void Functionfce8e0(void* a_arg);

    void Forwardfe4f50();
    static void Functionedc070(void* a_obj, void* a_arg);

    std::uint8_t unk00[0x1C];  // 00
    std::uint8_t unk1C[0x10];  // 1C
    std::uint8_t unk2C[0x10];  // 2C, size unknown
};
static_assert(offsetof(BSMultiBoundAABB, unk1C) == 0x1C, "BSMultiBoundAABB::unk1C offset");
static_assert(offsetof(BSMultiBoundAABB, unk2C) == 0x2C, "BSMultiBoundAABB::unk2C offset");
