// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x158abb0 (bsshader/Rendering_158abb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Rendering_158c3a0, ConstantBufferPool, RenderDevice, Func1579120, Func10104f0, VFunc00, VFunc38, VFunc78, VFunc80, Function158c3a0, bufferPool_3331f40, renderDevice, unk00, unk1A1: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

class Rendering_158c3a0
{
public:
    struct ConstantBufferPool
    {
        void** Func10104f0(std::uint32_t a_arg1, void** a_outPtr, std::uint32_t a_arg3);
    };

    struct RenderDevice
    {
        virtual void VFunc00();
        virtual void VFunc08();
        virtual void VFunc10();
        virtual void VFunc18();
        virtual void VFunc20();
        virtual void VFunc28();
        virtual void VFunc30();
        virtual void VFunc38(std::uint32_t a_arg1, std::uint32_t a_arg2, void** a_buf);
        virtual void VFunc40();
        virtual void VFunc48();
        virtual void VFunc50();
        virtual void VFunc58();
        virtual void VFunc60();
        virtual void VFunc68();
        virtual void VFunc70();
        virtual void VFunc78(void* a_buf, std::uint32_t a_arg2);
        virtual void VFunc80(std::uint32_t a_arg1, std::uint32_t a_arg2, void** a_buf);
    };

    void Func1579120(std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3);
    void Function158c3a0(const void* a_data);  // compared: 0x158c3a0

    static ConstantBufferPool bufferPool_3331f40;
    static RenderDevice* renderDevice;

    std::uint8_t unk00[0x1A1];
    std::uint8_t unk1A1;
};

static_assert(offsetof(Rendering_158c3a0, unk1A1) == 0x1A1, "unk1A1 offset");
