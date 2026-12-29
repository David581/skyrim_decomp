// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond44ae0, MemoryHeap_d44ae0, RefCounted_d44ae0, Collected_d44ae0, ActionData_d44ae0, ActionBuffer_d44ae0, ActionBufferPtr_d44ae0, FunctionObject_d44ae0, LocalFrame_d44ae0, FunctionRef_d44ae0, Value_d44ae0, GlobalContext_d44ae0, StringContext_d44ae0, Environment_d44ae0, Event_d44ae0, Character_d44ae0: STANDIN GUESS(low)
// Alloc, Release, ReleaseInternal, IsEmpty, GetLength, GetEnvironment, SetEventHandler, ExecuteType, Slot00 to Slot27, member, parameter and local names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct MemoryHeap_d44ae0 {
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void* Alloc(std::size_t a_size, const void* a_info);
};

// A reference-counted object used by one thread only.
struct RefCounted_d44ae0 {
    void Release();  // callee at 0xcf3270

    void*        table;     // 00
    std::int32_t refCount;  // 08
};

// An object owned by the reference-counting collector; the low bits of the count field are the count.
struct Collected_d44ae0 {
    void ReleaseInternal();  // callee at 0xcf6c80

    void Release()
    {
        if (refCount & 0x3FFFFFF) {
            --refCount;
            ReleaseInternal();
        }
    }

    void*         table;     // 00
    void*         next;      // 08
    std::uint32_t refCount;  // 10
};
static_assert(offsetof(Collected_d44ae0, refCount) == 0x10, "Collected_d44ae0 layout");

struct ActionData_d44ae0 {
    // True when there is nothing to run.
    bool IsEmpty() const { return length < 1 || code[0] == 0; }

    std::uint32_t GetLength() const { return length; }

    std::uint8_t        unk00[0x10];  // 00
    const std::uint8_t* code;         // 10
    std::uint32_t       length;       // 18
};

struct StringContext_d44ae0;

struct ActionBuffer_d44ae0 : RefCounted_d44ae0 {
    ActionBuffer_d44ae0(StringContext_d44ae0* a_context, ActionData_d44ae0* a_data);  // callee at 0xd1c1c0

    std::uint8_t unk10[0x30];  // 10
};
static_assert(sizeof(ActionBuffer_d44ae0) == 0x40, "ActionBuffer_d44ae0 size");

// Owns the one reference the new buffer starts with.
struct ActionBufferPtr_d44ae0 {
    explicit ActionBufferPtr_d44ae0(ActionBuffer_d44ae0* a_object) :
        object(a_object)
    {}

    ~ActionBufferPtr_d44ae0()
    {
        if (object) {
            object->Release();
        }
    }

    ActionBuffer_d44ae0* object;  // 00
};

struct GlobalContext_d44ae0 {
    std::uint8_t       unk00[0x520];  // 000
    MemoryHeap_d44ae0* heap;          // 520
};

struct StringContext_d44ae0 {
    GlobalContext_d44ae0* global;  // 00
};

struct Environment_d44ae0 {
    std::uint8_t         unk00[0xF0];  // 00
    StringContext_d44ae0 context;      // F0
};
static_assert(offsetof(Environment_d44ae0, context) == 0xF0, "Environment_d44ae0 layout");

enum class ExecuteType_d44ae0 : std::int32_t {
    kEvent = 3,
    kSpecialEvent = 4
};

struct FunctionObject_d44ae0 : Collected_d44ae0 {
    FunctionObject_d44ae0(Environment_d44ae0* a_environment, ActionBuffer_d44ae0* a_buffer, std::uint32_t a_start,
        std::uint32_t a_length, const void* a_withStack, ExecuteType_d44ae0 a_type);  // callee at 0xd15e20

    std::uint8_t unk18[0xB8];  // 18
};
static_assert(sizeof(FunctionObject_d44ae0) == 0xD0, "FunctionObject_d44ae0 size");

struct LocalFrame_d44ae0 : Collected_d44ae0 {};

// A function together with its local frame; the flags say which of the two is not counted here.
struct FunctionRef_d44ae0 {
    explicit FunctionRef_d44ae0(FunctionObject_d44ae0* a_function)
    {
        flags = 0;
        function = a_function;
        localFrame = nullptr;
    }

    ~FunctionRef_d44ae0()
    {
        if (!(flags & 2) && function) {
            function->Release();
        }
        function = nullptr;
        if (!(flags & 1) && localFrame) {
            localFrame->Release();
        }
        localFrame = nullptr;
    }

    FunctionObject_d44ae0* function;    // 00
    LocalFrame_d44ae0*     localFrame;  // 08
    std::uint8_t           flags;       // 10
};

struct Value_d44ae0 {
    explicit Value_d44ae0(const FunctionRef_d44ae0& a_function);  // callee at 0xd0baa0
    ~Value_d44ae0();                                              // callee at 0xd0be30

    std::uint8_t type;         // 00
    std::uint8_t unk01[0x1F];  // 01
};
static_assert(sizeof(Value_d44ae0) == 0x20, "Value_d44ae0 size");

struct Event_d44ae0 {
    std::uint32_t      id;          // 00
    std::uint8_t       unk04[0xC];  // 04
    ActionData_d44ae0* actions;     // 10
};
static_assert(offsetof(Event_d44ae0, actions) == 0x10, "Event_d44ae0 layout");

struct Character_d44ae0 {
    virtual void                Slot00();
    virtual void                Slot01();
    virtual void                Slot02();
    virtual void                Slot03();
    virtual void                Slot04();
    virtual void                Slot05();
    virtual void                Slot06();
    virtual void                Slot07();
    virtual void                Slot08();
    virtual void                Slot09();
    virtual void                Slot10();
    virtual void                Slot11();
    virtual void                Slot12();
    virtual void                Slot13();
    virtual void                Slot14();
    virtual void                Slot15();
    virtual void                Slot16();
    virtual void                Slot17();
    virtual void                Slot18();
    virtual void                Slot19();
    virtual void                Slot20();
    virtual void                Slot21();
    virtual void                Slot22();
    virtual void                Slot23();
    virtual void                Slot24();
    virtual void                Slot25();
    virtual void                Slot26();
    virtual void                Slot27();
    virtual Environment_d44ae0* GetEnvironment();

    void SetEventHandler(const Event_d44ae0& a_event, const Value_d44ae0& a_handler);  // callee at 0xd37170
};

void Functiond44ae0(const Event_d44ae0* a_event, Character_d44ae0* a_character);  // compared: 0xd44ae0
