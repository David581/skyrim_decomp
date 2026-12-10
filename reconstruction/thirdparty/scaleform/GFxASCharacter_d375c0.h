// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; the heap declarations follow CommonLibSSE-NG; no Scaleform source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxASCharacter, GMemoryHeap: EXE_RTTI
// GMemoryHeap::AllocAutoHeap, GMemory, UPInt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxASCharacter::StoreGeometryd375c0, GMemory::pGlobalHeap, AllocInfo, AllocInfo::statId, GeometryRecordd375c0, GeometryRecordd375c0::operator new, posX, posY, scaleX, scaleY, rotation, matrix, extra, Matrix2x3d375c0, Matrix2x3d375c0::values, kGeometryStatId, geometry, GMemoryHeap::Slot01 to Slot0D, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

using UPInt = std::uint64_t;

struct AllocInfo
{
    explicit AllocInfo(std::uint32_t id) : statId(id) {}

    std::uint32_t statId;
};

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    // 0E
    virtual void* AllocAutoHeap(const void* owner, UPInt size, const AllocInfo* info);
};

class GMemory
{
public:
    static GMemoryHeap* pGlobalHeap;
};

// A 2x3 matrix that copies element by element.
struct Matrix2x3d375c0
{
    Matrix2x3d375c0() = default;
    Matrix2x3d375c0(const Matrix2x3d375c0& other) { *this = other; }
    Matrix2x3d375c0& operator=(const Matrix2x3d375c0& other)
    {
        for (int i = 0; i < 6; ++i) {
            values[i] = other.values[i];
        }
        return *this;
    }

    float values[0x6];
};

// The 0x58-byte record a character keeps at 0xD8: position, scale and rotation, a 2x3 matrix and four wide values.
struct GeometryRecordd375c0
{
    // statistics id the record is allocated under
    static constexpr std::uint32_t kGeometryStatId = 0x143;

    // noexcept: the heap returns null when it runs out of memory instead of throwing, so a new expression
    // through this allocator checks the result before constructing
    static void* operator new(std::size_t size, const void* owner) noexcept
    {
        AllocInfo info(kGeometryStatId);
        return GMemory::pGlobalHeap->AllocAutoHeap(owner, size, &info);
    }

    GeometryRecordd375c0(const GeometryRecordd375c0& other) { *this = other; }
    GeometryRecordd375c0& operator=(const GeometryRecordd375c0& other) = default;

    std::int32_t posX;
    std::int32_t posY;
    // 08
    double scaleX;
    double scaleY;
    double rotation;
    // 20
    Matrix2x3d375c0 matrix;
    // 38
    double extra[0x4];
};
static_assert(sizeof(GeometryRecordd375c0) == 0x58, "geometry record size");

class GFxASCharacter
{
public:
    // Copies the record into the character's own one, allocating it on first use.
    void StoreGeometryd375c0(const GeometryRecordd375c0& source);

    std::uint8_t unk00[0xD8];
    // D8
    GeometryRecordd375c0* geometry;
};
static_assert(offsetof(GFxASCharacter, geometry) == 0xD8, "geometry record pointer at 0xD8");
