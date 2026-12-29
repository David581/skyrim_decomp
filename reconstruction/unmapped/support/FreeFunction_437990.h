// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function437990, types, members, methods, parameters and externals: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point_437990
{
    float x;
    float y;
    float z;

    Point_437990(float a, float b, float c) : x(a), y(b), z(c) {}

    Point_437990 operator-(const Point_437990& other) const { return Point_437990(x - other.x, y - other.y, z - other.z); }
    Point_437990 operator*(float scale) const { return Point_437990(x * scale, y * scale, z * scale); }

    Point_437990& operator+=(const Point_437990& other)
    {
        x += other.x;
        y += other.y;
        z += other.z;
        return *this;
    }
};

struct Guard_437990
{
    void* first;
    void* second;

    Guard_437990();
    ~Guard_437990();
};

struct Name_437990
{
    const char* data;
};

struct ExtraData_437990
{
    unsigned char unknown00[0x20];
    std::uint32_t vertexCount;

    const Point_437990* Vertices_437990(Guard_437990& guard);
};

struct DynamicData_437990
{
    void Copy_437990(Point_437990* target, std::uint32_t count);
};

struct Shape_437990
{
    unsigned char unknown00[0x15A];
    std::uint16_t vertexCount;

    DynamicData_437990* Data_437990();
    void Write_437990(const Point_437990* vertices, std::uint32_t flags);
    void Refresh_437990();
};

struct Object_437990
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0a();
    virtual void Slot0b();
    virtual Shape_437990* AsShape_437990();

    ExtraData_437990* ExtraData(const Name_437990& name);
};

struct ScrapHeap_437990
{
    void* Allocate_437990(std::size_t size, std::size_t alignment);
    void Deallocate_437990(void* memory);
};

struct Memory_437990
{
    ScrapHeap_437990* ThreadHeap_437990(std::uint32_t reserved);
};

struct Indices_437990
{
    std::int32_t* data;
    std::uint32_t capacity;
    std::uint32_t unknown0C;
    std::uint32_t size;

    const std::int32_t* Items_437990() const
    {
        if (size != 0) {
            return data;
        }
        return nullptr;
    }
};

struct Morph_437990
{
    unsigned char unknown00[0x10];
    std::uint32_t firstTarget;
    unsigned char unknown14[4];
    Indices_437990 indices;
};

extern Name_437990 morphData_437990;

Memory_437990* Memory_437990_Instance();
void Function437990(Morph_437990* morph, Object_437990* object, float weight);
