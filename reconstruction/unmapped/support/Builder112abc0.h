// Source exposure: binary-analysis (the pinned image).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Builder112abc0, Primitive112abc0, Source112abc0, Batch112abc0, Summary112abc0, Properties, Summarize: STANDIN GUESS(low); batches of equal-size records with an id and separate properties
// id, unk04, items, count, unk00, unk10, minId, maxId, propertyCount, limits, source, a_item, a_values, a_batch, a_summary, item, remaining, low, high, values, n, i, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08: GUESS(low); bounds follow the unsigned comparisons
#pragma once

#include <cstddef>
#include <cstdint>

struct Primitive112abc0
{
    std::uint32_t id;        // 00
    std::uint32_t unk04[4];  // 04
};

struct Batch112abc0
{
    Primitive112abc0* items;  // 00
    int count;                // 08
};

class Source112abc0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual int Properties(const Primitive112abc0& a_item, std::uint32_t* a_values);  // 09
};

struct Summary112abc0
{
    std::uint32_t unk00[3];  // 00
    int count;               // 0C
    std::uint32_t unk10[6];  // 10
    std::uint32_t minId;     // 28
    std::uint32_t maxId;     // 2C
    int propertyCount;       // 30
    std::uint32_t limits[2]; // 34, consecutive lower and upper bounds
};

class Builder112abc0
{
public:
    void Summarize(const Batch112abc0& a_batch, Summary112abc0& a_summary);

    std::uint64_t unk00[10];  // 00
    Source112abc0* source;    // 50
};
static_assert(sizeof(Primitive112abc0) == 0x14, "record size");
static_assert(offsetof(Summary112abc0, limits) == 0x34, "property bounds");
static_assert(offsetof(Builder112abc0, source) == 0x50, "property source");
