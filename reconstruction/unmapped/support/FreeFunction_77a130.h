// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CreateSemaphoreA, QueryPerformanceFrequency: OBSERVED
// Manager77a130, ManagerBase77a130, CreateSemaphore77a130, Semaphore77a130, ArrayStorageBase77a130, ArraySizeBase77a130, Array77a130_2855f0, Array77a130_2038f0, Array77a130_29c850, SimpleList77a130, FuncList77a130: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void*, long, long, const char*);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(std::int64_t*);

extern void* g_manager77a130;
extern std::int64_t g_qpcFrequency77a130;
extern float g_float20a9bc0;

void* CreateSemaphore77a130();

inline void* CreateSemaphore77a130()
{
    return CreateSemaphoreA(nullptr, 0, 40, nullptr);
}

struct ManagerBase77a130
{
    ManagerBase77a130() { g_manager77a130 = this; }
    ~ManagerBase77a130();

    std::uint8_t baseByte;
};

struct Semaphore77a130
{
    Semaphore77a130()
    {
        handle = CreateSemaphore77a130();
        state = 0;
    }
    ~Semaphore77a130();

    void* handle;
    std::uint32_t state;
};
static_assert(sizeof(Semaphore77a130) == 0x10, "Semaphore77a130 size");

struct ArrayStorageBase77a130
{
    ArrayStorageBase77a130();
    ~ArrayStorageBase77a130();

    void* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
};
static_assert(sizeof(ArrayStorageBase77a130) == 0x10, "ArrayStorageBase77a130 size");

struct ArraySizeBase77a130
{
    ArraySizeBase77a130();
    ~ArraySizeBase77a130();

    std::uint32_t size;
    std::uint32_t unk04;
};
static_assert(sizeof(ArraySizeBase77a130) == 0x8, "ArraySizeBase77a130 size");

struct Array77a130_2855f0 : ArrayStorageBase77a130, ArraySizeBase77a130
{
    ~Array77a130_2855f0();
};
static_assert(sizeof(Array77a130_2855f0) == 0x18, "Array77a130_2855f0 size");

struct Array77a130_2038f0 : ArrayStorageBase77a130, ArraySizeBase77a130
{
    ~Array77a130_2038f0();
};
static_assert(sizeof(Array77a130_2038f0) == 0x18, "Array77a130_2038f0 size");

struct Array77a130_29c850 : ArrayStorageBase77a130, ArraySizeBase77a130
{
    ~Array77a130_29c850();
};
static_assert(sizeof(Array77a130_29c850) == 0x18, "Array77a130_29c850 size");

struct SimpleList77a130
{
    SimpleList77a130() : item(nullptr), next(nullptr) {}
    ~SimpleList77a130();

    void* item;
    void* next;
};
static_assert(sizeof(SimpleList77a130) == 0x10, "SimpleList77a130 size");

struct FuncList77a130
{
    FuncList77a130() : item(0), next(nullptr) {}
    ~FuncList77a130();

    std::uint32_t item;
    void* next;
};
static_assert(sizeof(FuncList77a130) == 0x10, "FuncList77a130 size");

#pragma pack(push, 1)
class Manager77a130 : public ManagerBase77a130
{
public:
    Manager77a130();

    std::uint8_t f01 = 1;
    std::uint8_t f02 = 0;
    std::uint8_t unk03;
    std::uint32_t f04 = 0;
    std::uint32_t f08 = 0x01010101;
    std::uint8_t f0C = 1;
    std::uint8_t f0D = 0;
    std::uint8_t f0E = 0;
    std::uint8_t unk0F;
    std::uint64_t f10 = 0;
    std::uint32_t f18 = 0;
    float f1C;
    Semaphore77a130 semaphore;
    Array77a130_2855f0 arr30;
    Array77a130_2855f0 arr48;
    Array77a130_2855f0 arr60;
    Array77a130_2855f0 arr78;
    void* ptr90;
    void* ptr98;
    void* ptrA0;
    void* ptrA8;
    void* zeroB0;
    void* zeroB8;
    void* zeroC0;
    void* zeroC8;
    void* zeroD0;
    void* zeroD8;
    void* zeroE0;
    Array77a130_2038f0 arrE8;
    std::uint64_t f100 = 0;
    Array77a130_2038f0 arr108;
    std::uint64_t f120 = 0;
    Array77a130_2038f0 arr128;
    std::uint64_t f140 = 0;
    SimpleList77a130 simple148;
    Array77a130_29c850 arr158;
    FuncList77a130 func170;
    Array77a130_2855f0 arr180;
    std::uint64_t f198 = 0;
    Array77a130_2855f0 arr1A0;
    Array77a130_2855f0 arr1B8;
    std::uint64_t f1D0 = 0;
    std::uint64_t f1D8 = 0;
    std::uint32_t f1E0 = 0;
    std::uint32_t f1E4 = 0x010101;
};
#pragma pack(pop)
static_assert(sizeof(Manager77a130) == 0x1E8, "Manager77a130 size");
