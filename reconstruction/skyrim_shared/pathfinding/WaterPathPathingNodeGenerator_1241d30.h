// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from pinned-image observations; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// WaterPathPathingNodeGenerator, WaterPathPathingNodeGenerator::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// Base1241d30, Source1241d30, Vec3_1241d30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_1241d30
{
    std::uint32_t x;
    std::uint32_t y;
    std::uint32_t z;

    Vec3_1241d30(const Vec3_1241d30& other)
        : x(other.x)
        , y(other.y)
        , z(other.z)
    {
    }
};

struct Source1241d30
{
    std::uint8_t pad00[0xC0];
    std::uint32_t valueC0;
    std::uint32_t valueC4;
};

static_assert(offsetof(Source1241d30, valueC0) == 0xC0, "field offset");
static_assert(offsetof(Source1241d30, valueC4) == 0xC4, "field offset");

class Base1241d30
{
public:
    explicit Base1241d30(void* arg) : unk08(arg) {}
    virtual ~Base1241d30();

    void* unk08;
};

class WaterPathPathingNodeGenerator : public Base1241d30
{
public:
    WaterPathPathingNodeGenerator(
        const Source1241d30* source,
        void* unk10Arg,
        const Vec3_1241d30& startPos,
        const Vec3_1241d30& endPos,
        void* baseArg);
    ~WaterPathPathingNodeGenerator() override;

    void* unk10;
    std::uint32_t unk18;
    std::uint32_t unk1C;
    Vec3_1241d30 startPos;
    Vec3_1241d30 endPos;
};

static_assert(offsetof(WaterPathPathingNodeGenerator, unk08) == 0x8, "field offset");
static_assert(offsetof(WaterPathPathingNodeGenerator, unk10) == 0x10, "field offset");
static_assert(offsetof(WaterPathPathingNodeGenerator, unk18) == 0x18, "field offset");
static_assert(offsetof(WaterPathPathingNodeGenerator, unk1C) == 0x1C, "field offset");
static_assert(offsetof(WaterPathPathingNodeGenerator, startPos) == 0x20, "field offset");
static_assert(offsetof(WaterPathPathingNodeGenerator, endPos) == 0x2C, "field offset");
