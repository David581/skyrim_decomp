// Source exposure: mixed (existing shader reconstructions from the pinned image and community declarations).
// Code origin: the device context shared by the shader setup functions.
// SPDX-License-Identifier: CC0-1.0
// DeviceContext, MappedBuffer: GUESS(low) STANDIN; the buffer mapping and binding slots agree across shaders
// Slot*, VSSetConstantBuffers, PSSetConstantBuffers, Map, Unmap, data, rowPitch, depthPitch, g_context: GUESS(low)
#pragma once

#include <cstdint>

struct MappedBuffer
{
    void*         data;
    std::uint32_t rowPitch;
    std::uint32_t depthPitch;
};

// The part of the D3D11 device context the shader calls.
class DeviceContext
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void VSSetConstantBuffers(std::uint32_t a_slot, std::uint32_t a_count, void* const* a_buffers);
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual std::int32_t Map(void* a_resource, std::uint32_t a_subresource, std::uint32_t a_type, std::uint32_t a_flags, MappedBuffer* a_mapped);
    virtual void Unmap(void* a_resource, std::uint32_t a_subresource);
    virtual void PSSetConstantBuffers(std::uint32_t a_slot, std::uint32_t a_count, void* const* a_buffers);
};
extern DeviceContext* g_context;  // 0x3331f30
