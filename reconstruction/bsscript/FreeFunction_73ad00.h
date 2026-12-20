// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Func2: CRASHLOGGER_PDB(59818@2026.10.24); BSScript::NativeFunction2_SpellItem_bool_TESObjectREFR::_TESObjectREFR::_::Func2
// NativeFunction2_73ad00: STANDIN GUESS(low)
// GrowHelper73ad00, StorageBlock73ad00, Allocator73ad00, Alloc, PushBack, data, size, allocator, storage, target, unk00, unk14: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct StorageBlock73ad00;

class GrowHelper73ad00 {
public:
    explicit GrowHelper73ad00(StorageBlock73ad00* block) : target(block) {}
    virtual ~GrowHelper73ad00() {}

    StorageBlock73ad00* target;
};

struct Allocator73ad00 {
    std::uint32_t Alloc(GrowHelper73ad00* helper, std::uint32_t count, std::uint32_t elemSize);
};

struct StorageBlock73ad00 {
    void PushBack(void* value)
    {
        std::uint32_t index;
        {
            GrowHelper73ad00 helper(this);
            index = allocator.Alloc(&helper, size, sizeof(void*));
        }
        if (index != 0xFFFFFFFFu) {
            data[index] = value;
        }
    }

    std::uint8_t    unk00[0x8];
    void**          data;
    std::uint32_t   size;
    std::uint32_t   unk14;
    Allocator73ad00 allocator;
};

static_assert(offsetof(StorageBlock73ad00, data) == 0x8, "data sits at 0x8");
static_assert(offsetof(StorageBlock73ad00, size) == 0x10, "size sits at 0x10");
static_assert(offsetof(StorageBlock73ad00, allocator) == 0x18, "allocator sits at 0x18");

struct NativeFunction2_73ad00 {
    std::uint8_t       unk00[0x20];
    StorageBlock73ad00 storage;
};

static_assert(offsetof(NativeFunction2_73ad00, storage) == 0x20, "storage sits at 0x20");

// Allocates a slot in the storage block and stores the given pointer.
void Func2(NativeFunction2_73ad00* self, void* value);  // compared: 0x73ad00
