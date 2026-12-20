// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// _Ref_count_obj_BSPlatform__titleStorageDownload___dtor: CRASHLOGGER_PDB(59818@2026.10.24); std::_Ref_count_obj_BSPlatform__titleStorageDownload___dtor
// ControlBlock1285340, FuncBase1285340, FuncBox1285340, RefCount1285340: STANDIN GUESS(low)
// uses, weaks, Slot00, Slot01, Slot02, Slot03, Slot04, Tidy: GUESS(low)
// unk00, refCount, unk20, storage, funcPtr, func: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class ControlBlock1285340 {
public:
    virtual void Slot00();
    virtual void Slot01();

    long uses;
    long weaks;
};
static_assert(offsetof(ControlBlock1285340, uses) == 0x08, "uses sits at 0x08");
static_assert(offsetof(ControlBlock1285340, weaks) == 0x0C, "weaks sits at 0x0C");

class FuncBase1285340 {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04(bool dealloc);
};

struct FuncBox1285340 {
    // Releases the stored callable if present.
    void Tidy() {
        FuncBase1285340* fn = funcPtr;
        if (fn != nullptr) {
            fn->Slot04(static_cast<void*>(fn) != static_cast<void*>(storage));
            funcPtr = nullptr;
        }
    }

    std::uint8_t     storage[0x38];
    FuncBase1285340* funcPtr;
};
static_assert(offsetof(FuncBox1285340, funcPtr) == 0x38, "funcPtr sits at 0x38");

struct RefCount1285340 {
    std::uint8_t         unk00[0x18];
    ControlBlock1285340* refCount;
    std::uint8_t         unk20[0x10];
    FuncBox1285340       func;
};
static_assert(offsetof(RefCount1285340, refCount) == 0x18, "refCount sits at 0x18");
static_assert(offsetof(RefCount1285340, func) == 0x30, "func sits at 0x30");

// Destroys the embedded callable and releases the shared reference control block.
void _Ref_count_obj_BSPlatform__titleStorageDownload___dtor(RefCount1285340* self);  // compared: 0x1285340
