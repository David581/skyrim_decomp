// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSShaderResourceManager: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShaderResourceManager::Function1582680, ResourceRequest1582680, ResourceHandle1582680, ResourceRegistry3331f40, g_resourceRegistry3331f40, Lookup, unk00, key20, source40, result48, flag5: GUESS(low)
// ResourceKey1582680, ResourceSource1582680: STANDIN GUESS(low)
// unk50Hi, unk50Lo: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ResourceKey1582680
{
    std::uint8_t unk00[0x20];
};

struct ResourceSource1582680
{
    std::uint8_t unk00[0x8];
};

struct ResourceHandle1582680
{
    ResourceHandle1582680(const ResourceSource1582680* source, bool enabled, std::uint32_t mode);
    ~ResourceHandle1582680();

    std::uint8_t unk00[0x30];
};

struct ResourceRequest1582680
{
    std::uint8_t          unk00[0x20];
    ResourceKey1582680    key20;
    ResourceSource1582680 source40;
    void*                 result48;
    std::uint8_t          unk50Lo : 5;
    std::uint8_t          flag5 : 1;
    std::uint8_t          unk50Hi : 2;
};

// A process-wide registry of resources; each unit declares only the methods it uses.
class ResourceRegistry3331f40
{
public:
    void* Lookup(ResourceHandle1582680* handle, bool flag, const ResourceKey1582680* key);
};

extern ResourceRegistry3331f40 g_resourceRegistry3331f40;

class BSShaderResourceManager
{
public:
    void Function1582680(ResourceRequest1582680* request);
};
static_assert(offsetof(ResourceRequest1582680, result48) == 0x48, "ResourceRequest1582680::result48 offset");
