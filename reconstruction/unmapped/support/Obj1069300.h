// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3f91f0 (unmapped/support/Obj3f91f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1069300, Obj1069300::Allocator, Obj1069300::Router, Obj1069300::Function1069300, g_tlsSlot1069300: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class Obj1069300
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

    static void Function1069300(void* ptr, std::size_t fallbackSize) noexcept;  // compared: 0x1069300

    std::uint64_t unk00;            // 0x00
    std::uint16_t memSizeAndFlags;  // 0x08
};

extern std::uint32_t g_tlsSlot1069300;
