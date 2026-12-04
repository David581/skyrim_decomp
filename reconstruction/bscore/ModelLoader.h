// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ModelLoader: SYMBOLS(tesv-2013-map)
// ModelLoaderQueue, ModelLoaderMap08, Function1966e0, Function196cc0, Function1998c0, Function19dfa0, g_tls_0x5d0, unk00, unk08, unk18, lock98, map08, queue10: GUESS(low) STANDIN
#pragma once

#include "BSReadWriteLock.h"
#include <cstddef>
#include <cstdint>

class TESObjectCELL;

// Non-zero on the threads that take the removal path below.
extern __declspec(thread) bool g_tls_0x5d0;

struct ModelLoaderMap08
{
    void Function19dfa0(void* a_arg);
    std::uint64_t unk00;
};

struct ModelLoaderQueue
{
    void Function1998c0(void* const& a_cell);
    std::uint64_t unk00;
};

class ModelLoader
{
public:
    void Function1966e0(TESObjectCELL* a_cell);
    void Function196cc0(void* a_arg);

    std::uint8_t     unk00[0x08];  // 00
    ModelLoaderMap08 map08;        // 08
    ModelLoaderQueue queue10;      // 10
    std::uint8_t     unk18[0x80];  // 18
    BSReadWriteLock  lock98;       // 98
};
static_assert(offsetof(ModelLoader, map08) == 0x08, "ModelLoader::map08 offset");
static_assert(offsetof(ModelLoader, queue10) == 0x10, "ModelLoader::queue10 offset");
static_assert(offsetof(ModelLoader, lock98) == 0x98, "ModelLoader::lock98 offset");
