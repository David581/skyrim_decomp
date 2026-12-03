// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_132b230, Item_132b230, Array_132b230, Service_132b230: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct Item_132b230
{
    virtual void Destroy(bool a_free);  // +0x00
    std::uint8_t unk08[0x2A0];          // 08
};
static_assert(sizeof(Item_132b230) == 0x2A8, "Item_132b230 size");

struct Array_132b230
{
    void Release();  // external: 0xce0ed0

    Item_132b230* data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t size;   // 10
};
static_assert(offsetof(Array_132b230, size) == 0x10, "size offset");

struct Service_132b230
{
    bool Check();  // external: 0x1252f90
};

struct Handle_132b230
{
    void Wait();  // external: 0x12b2be0
};

class Function_132b230
{
public:
    virtual void V00();
    virtual Handle_132b230* Dispatch(std::function<void()> a_cb);  // +0x08

    std::int32_t Function132b230(Array_132b230* a_out);  // compared: 0x132b230

    Service_132b230* service;  // 08
};
static_assert(offsetof(Function_132b230, service) == 0x08, "service offset");
