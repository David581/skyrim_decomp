// Labels: v2
// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies. Stamped as a twin of exemplar 0x158b350 (bsshader/Owner158b350): source copied, names replaced by placeholders.
// Function158b500, Owner158b500: GUESS(low) STANDIN
// ConstantBufferPool, RenderDevice, Func1579120, Func10104f0, VFunc00, VFunc38, VFunc78, VFunc80, bufferPool, renderDevice, unk00, unk1A1: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class Owner158b500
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
    void Function158b500(const void* a_data);

    static ConstantBufferPool bufferPool;
    static RenderDevice* renderDevice;

    std::uint8_t unk00[0x1A1];
    std::uint8_t unk1A1;
};
static_assert(offsetof(Owner158b500, unk1A1) == 0x1A1, "unk1A1 offset");
