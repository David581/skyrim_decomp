// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3f91f0 (unmapped/support/Obj3f91f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objbd9800, Objbd9800::Allocator, Objbd9800::Router, Objbd9800::Functionbd9800, g_tlsSlotbd9800: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class Objbd9800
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

    static void Functionbd9800(void* ptr, std::size_t fallbackSize) noexcept;  // compared: 0xbd9800

    std::uint64_t unk00;            // 0x00
    std::uint16_t memSizeAndFlags;  // 0x08
};

extern std::uint32_t g_tlsSlotbd9800;
