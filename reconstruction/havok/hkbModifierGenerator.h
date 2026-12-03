// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// hkbModifierGenerator, hkbGenerator_ae4500, hkRefObj_ae4500, hkRefPtr_ae4500, hkStrPtr_ae4500, hkMemAlloc_ae4500, hkMemRouter_ae4500, g_tlsSlot_ae4500: GUESS(low)
// hkbModifierGenerator::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index) noexcept;

class hkMemAlloc_ae4500
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void BlockFree(void* a_ptr, std::int32_t a_size) noexcept = 0;
};

struct hkMemRouter_ae4500
{
    std::uint8_t unk00[0x58];
    hkMemAlloc_ae4500* allocator58;
};

extern std::uint32_t g_tlsSlot_ae4500;

struct hkRefObj_ae4500
{
    void RemoveReference() noexcept;
};

struct hkRefPtr_ae4500
{
    ~hkRefPtr_ae4500() noexcept
    {
        if (ptr != nullptr) {
            ptr->RemoveReference();
        }
        ptr = nullptr;
    }

    hkRefObj_ae4500* ptr;
};

struct hkStrPtr_ae4500
{
    ~hkStrPtr_ae4500() noexcept;
    void* ptr;
};

class hkbGenerator_ae4500
{
public:
    virtual ~hkbGenerator_ae4500() noexcept;

    std::uint16_t memSizeAndFlags;
    std::uint16_t unk0a;
    std::uint32_t unk0c;
    std::uint8_t unk10[0x28];
};

class hkbModifierGenerator : public hkbGenerator_ae4500
{
public:
    hkbModifierGenerator();
    // Implicit virtual ~hkbModifierGenerator() compared: 0xae4500

    static void operator delete(void* a_ptr, std::size_t a_size) noexcept
    {
        auto* obj = static_cast<hkbModifierGenerator*>(a_ptr);
        std::uint16_t memSize = obj->memSizeAndFlags;
        std::int32_t size = (memSize == 0xFFFFu) ? static_cast<std::int32_t>(a_size) : static_cast<std::int32_t>(memSize);
        auto* router = static_cast<hkMemRouter_ae4500*>(TlsGetValue(g_tlsSlot_ae4500));
        router->allocator58->BlockFree(a_ptr, size);
    }

    hkStrPtr_ae4500 name;
    std::uint64_t unk40;
    hkRefPtr_ae4500 m_generator;
    hkRefPtr_ae4500 m_modifier;
};
static_assert(sizeof(hkbModifierGenerator) == 0x58, "hkbModifierGenerator size");
static_assert(offsetof(hkbModifierGenerator, name) == 0x38, "name offset");
static_assert(offsetof(hkbModifierGenerator, m_generator) == 0x48, "m_generator offset");
static_assert(offsetof(hkbModifierGenerator, m_modifier) == 0x50, "m_modifier offset");
