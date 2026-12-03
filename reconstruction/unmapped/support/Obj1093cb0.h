// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3f91f0 (unmapped/support/Obj3f91f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1093cb0, Obj1093cb0::Allocator, Obj1093cb0::Router, Obj1093cb0::Function1093cb0, g_tlsSlot1093cb0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class Obj1093cb0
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

    static void Function1093cb0(void* ptr, std::size_t fallbackSize) noexcept;  // compared: 0x1093cb0

    std::uint64_t unk00;            // 0x00
    std::uint16_t memSizeAndFlags;  // 0x08
};

extern std::uint32_t g_tlsSlot1093cb0;
