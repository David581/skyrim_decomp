// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3f91f0 (unmapped/support/Obj3f91f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj5279e0, Obj5279e0::Allocator, Obj5279e0::Router, Obj5279e0::Function5279e0, g_tlsSlot5279e0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class Obj5279e0
{
public:
    class Allocator
    {
    public:
        virtual void Unk_00();
        virtual void Unk_01();
        virtual void BlockFree(void* ptr, std::int32_t size);
    };

    struct Router
    {
        std::uint8_t unk00[0x58];  // 0x00
        Allocator* heap;           // 0x58
    };

    static void Function5279e0(void* ptr, std::size_t fallbackSize) noexcept;  // compared: 0x5279e0

    std::uint64_t unk00;            // 0x00
    std::uint16_t memSizeAndFlags;  // 0x08
};

extern std::uint32_t g_tlsSlot5279e0;
