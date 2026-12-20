// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MovementHandlerArbiter: CRASHLOGGER_PDB(59818@2026.10.24)
// Note: CrashLogger PDB labels 0x1223780 as ctor, but the pinned image body is the non-deleting destructor.
// ArbiterBase_1223780, ArbiterArrayAlloc_1223780, ArbiterArrayBase_1223780, ArbiterArray_1223780, ArbiterRefObj_1223780, ArbiterHandle_1223780, handlers, activeHandler, Deallocate, DeleteThis, data, capacity, size, refCount, owner, object, unknown08, unknown04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class ArbiterBase_1223780
{
public:
    virtual ~ArbiterBase_1223780();  // external: 0x1220890

    std::uint8_t unknown08[0x40];  // 08
};
static_assert(sizeof(ArbiterBase_1223780) == 0x48, "ArbiterBase_1223780 size");

class ArbiterArrayAlloc_1223780
{
public:
    ~ArbiterArrayAlloc_1223780();  // external: 0xce0f30
    void Deallocate();             // external: 0xce0ed0

    void* data;              // 00
    std::uint64_t capacity;  // 08
};
static_assert(sizeof(ArbiterArrayAlloc_1223780) == 0x10, "ArbiterArrayAlloc_1223780 size");

class ArbiterArrayBase_1223780
{
public:
    ~ArbiterArrayBase_1223780();  // external: 0xce0ca0

    std::uint32_t size;       // 00
    std::uint32_t unknown04;  // 04
};
static_assert(sizeof(ArbiterArrayBase_1223780) == 0x8, "ArbiterArrayBase_1223780 size");

class ArbiterArray_1223780 : public ArbiterArrayAlloc_1223780, public ArbiterArrayBase_1223780
{
public:
    ~ArbiterArray_1223780()
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }
};
static_assert(sizeof(ArbiterArray_1223780) == 0x18, "ArbiterArray_1223780 size");

class ArbiterRefObj_1223780
{
public:
    virtual ~ArbiterRefObj_1223780();  // 00
    virtual void DeleteThis();         // 01

    std::uint32_t DecRef()
    {
        // Atomically decrement handler reference count and return the new count.
        return static_cast<std::uint32_t>(_InterlockedExchangeAdd(&refCount, -1)) - 1;
    }

    // volatile: reference count is modified atomically across threads
    volatile long refCount;  // 08
};

struct ArbiterHandle_1223780
{
    ~ArbiterHandle_1223780()
    {
        ArbiterRefObj_1223780* obj = object;
        if (obj) {
            const std::uint32_t count = obj->DecRef();
            if (count == 0) {
                obj->DeleteThis();
            }
        }
    }

    ArbiterRefObj_1223780* object;  // 00
};
static_assert(sizeof(ArbiterHandle_1223780) == 0x8, "ArbiterHandle_1223780 size");

class MovementHandlerArbiter : public ArbiterBase_1223780
{
public:
    virtual ~MovementHandlerArbiter() override;  // compared: 0x1223780

    ArbiterArray_1223780 handlers;       // 48
    void* owner;                         // 60
    ArbiterHandle_1223780 activeHandler; // 68
};
static_assert(sizeof(MovementHandlerArbiter) == 0x70, "MovementHandlerArbiter size");
