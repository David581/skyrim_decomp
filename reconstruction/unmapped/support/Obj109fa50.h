// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3f91f0 (unmapped/support/Obj3f91f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj109fa50, Obj109fa50::Allocator, Obj109fa50::Router, Obj109fa50::Function109fa50, g_tlsSlot109fa50: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class Obj109fa50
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

    static void Function109fa50(void* ptr, std::size_t fallbackSize) noexcept;  // compared: 0x109fa50

    std::uint64_t unk00;            // 0x00
    std::uint16_t memSizeAndFlags;  // 0x08
};

extern std::uint32_t g_tlsSlot109fa50;
