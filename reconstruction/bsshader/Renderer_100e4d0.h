// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Renderer, Function100e4d0: GUESS(low)
// RenderDevice, VFunc00 to VFunc0F, g_renderDevice: GUESS(low)
// 0x100e4d0 Renderer::Function100e4d0
#pragma once

#include <cstdint>

// Placeholder for the global device object's type; only slot 15 (offset 0x78) is used.
class RenderDevice
{
public:
    virtual void VFunc00();  // 00
    virtual void VFunc01();  // 01
    virtual void VFunc02();  // 02
    virtual void VFunc03();  // 03
    virtual void VFunc04();  // 04
    virtual void VFunc05();  // 05
    virtual void VFunc06();  // 06
    virtual void VFunc07();  // 07
    virtual void VFunc08();  // 08
    virtual void VFunc09();  // 09
    virtual void VFunc0A();  // 0A
    virtual void VFunc0B();  // 0B
    virtual void VFunc0C();  // 0C
    virtual void VFunc0D();  // 0D
    virtual void VFunc0E();  // 0E
    virtual void VFunc0F(void* a_item, std::int32_t a_flags);  // 0F
};

// Global device pointer read by the function.
extern RenderDevice* g_renderDevice;

class Renderer
{
public:
    static void Function100e4d0(void* a_unused, void** a_slot);
};
