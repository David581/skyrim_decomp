// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor::StartVampireFeed, StartVampireFeed: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_a03320, IVirtualMachine_a03320, TESForm_a03320, BSHandleRefObject_a03320, TESObjectREFR_a03320, ObjectRefHandle_a03320, HandleEntry_a03320, g_handleTable_a03320, NiPointer_a03320, HandleManager_a03320, HandleSmartPointer_a03320, AIProcess_a03320, SkyrimVM_a03320, g_skyrimVM_a03320, kText1995dc8_a03320, kText1995e00_a03320, kText1995e38_a03320, WritePapyrusLog_a03320, TraceStack, DeleteThis, IncRefCount, DecRefCount, GetSmartPointer, GetFurnitureHandle, Function9e1560, AsActor, VFunc4C8, VFunc600, get, reset, kRefCountMask, formType, refCount, handle, flags, ptr, currentProcess, unk00, unk04, unk08, unk0C, unk1B, unk30, Slot00 to SlotBF: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Actor_a03320;

class IVirtualMachine_a03320
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void TraceStack(const char* a_text, std::uint32_t a_stackId, std::uint32_t a_severity);
};

class BSHandleRefObject_a03320
{
public:
    virtual ~BSHandleRefObject_a03320();
    virtual void DeleteThis();

    // Increments the intrusive reference count on the handle object.
    void IncRefCount()
    {
        // Intrusive reference count increment on handle object.
        _InterlockedIncrement(&refCount);
    }

    // Decrements the intrusive reference count and deletes the object when the lower 10 bits reach zero.
    void DecRefCount()
    {
        // Intrusive reference count decrement on handle object.
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3ffu;

    long refCount;        // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(offsetof(BSHandleRefObject_a03320, refCount) == 0x08, "refCount offset mismatch");
static_assert(sizeof(BSHandleRefObject_a03320) == 0x10, "BSHandleRefObject_a03320 size mismatch");

class TESForm_a03320
{
public:
    virtual void Slot00();

    // Casts this form to Actor_a03320 when its form type tag matches kActor (0x3E).
    Actor_a03320* AsActor()
    {
        return formType == 0x3eu ? reinterpret_cast<Actor_a03320*>(this) : nullptr;
    }

    std::uint8_t unk08[18];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[5];  // 1B
};
static_assert(offsetof(TESForm_a03320, formType) == 0x1a, "formType offset mismatch");
static_assert(sizeof(TESForm_a03320) == 0x20, "TESForm_a03320 size mismatch");

class TESObjectREFR_a03320 : public TESForm_a03320, public BSHandleRefObject_a03320
{
public:
};
static_assert(sizeof(TESObjectREFR_a03320) == 0x30, "TESObjectREFR_a03320 size mismatch");

struct ObjectRefHandle_a03320
{
    std::uint32_t handle;  // 00
};

struct HandleEntry_a03320
{
    std::uint32_t flags;             // 00
    std::uint32_t unk04;             // 04
    BSHandleRefObject_a03320* ptr;   // 08
};
static_assert(sizeof(HandleEntry_a03320) == 0x10, "HandleEntry_a03320 size mismatch");

extern HandleEntry_a03320 g_handleTable_a03320[];

template <class T>
class NiPointer_a03320
{
public:
    // Constructs a null intrusive pointer.
    NiPointer_a03320() : ptr(nullptr) {}

    // Releases the owned reference, if any.
    ~NiPointer_a03320()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Assigns a raw pointer, updating intrusive reference counts.
    NiPointer_a03320& operator=(T* a_rhs)
    {
        T* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    // Releases the currently held reference and clears the pointer.
    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    // Returns the managed raw pointer.
    T* get() const { return ptr; }

    T* ptr;  // 00
};

class HandleManager_a03320
{
public:
    // noinline: own body at 0x17ed00; kept visible so the compiler sees a_out does not escape
    __declspec(noinline) static bool GetSmartPointer(const ObjectRefHandle_a03320& a_handle,
                                                     NiPointer_a03320<TESObjectREFR_a03320>& a_out)
    {
        const std::uint32_t h = a_handle.handle;
        if (h) {
            const std::uint32_t idx = h & 0xfffffu;
            const std::uint32_t age = h & 0x3f00000u;
            const HandleEntry_a03320& entry = g_handleTable_a03320[idx];
            a_out = static_cast<TESObjectREFR_a03320*>(entry.ptr);
            if ((entry.flags & (1u << 26)) == 0 || (entry.flags & 0x3f00000u) != age ||
                (static_cast<std::uint32_t>(a_out.get()->refCount) >> 11) != idx) {
                a_out.reset();
            }
        } else {
            a_out.reset();
        }
        return a_out.get() != nullptr;
    }
};

class HandleSmartPointer_a03320 : public NiPointer_a03320<TESObjectREFR_a03320>
{
public:
    // Resolves a_handle into a reference-counted TESObjectREFR pointer.
    explicit HandleSmartPointer_a03320(const ObjectRefHandle_a03320& a_handle)
    {
        HandleManager_a03320::GetSmartPointer(a_handle, *this);
    }
};

class AIProcess_a03320
{
public:
    ObjectRefHandle_a03320* GetFurnitureHandle(ObjectRefHandle_a03320& a_out);
};

class SkyrimVM_a03320
{
public:
    void Function9e1560(Actor_a03320* a_feeder, Actor_a03320* a_target);
};

class Actor_a03320 : public TESObjectREFR_a03320
{
public:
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
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual bool VFunc4C8(bool a_flag);
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();
    virtual void SlotA2();
    virtual void SlotA3();
    virtual void SlotA4();
    virtual void SlotA5();
    virtual void SlotA6();
    virtual void SlotA7();
    virtual void SlotA8();
    virtual void SlotA9();
    virtual void SlotAA();
    virtual void SlotAB();
    virtual void SlotAC();
    virtual void SlotAD();
    virtual void SlotAE();
    virtual void SlotAF();
    virtual void SlotB0();
    virtual void SlotB1();
    virtual void SlotB2();
    virtual void SlotB3();
    virtual void SlotB4();
    virtual void SlotB5();
    virtual void SlotB6();
    virtual void SlotB7();
    virtual void SlotB8();
    virtual void SlotB9();
    virtual void SlotBA();
    virtual void SlotBB();
    virtual void SlotBC();
    virtual void SlotBD();
    virtual void SlotBE();
    virtual void SlotBF();
    virtual void VFunc600(Actor_a03320* a_target, TESObjectREFR_a03320* a_furniture);

    static void StartVampireFeed(IVirtualMachine_a03320* a_vm, std::uint32_t a_stackId, Actor_a03320* a_self,
                                 TESForm_a03320* a_targetForm);

    std::uint8_t unk30[200];          // 30
    AIProcess_a03320* currentProcess;  // F8
};
static_assert(offsetof(Actor_a03320, currentProcess) == 0xf8, "currentProcess offset mismatch");

extern SkyrimVM_a03320* g_skyrimVM_a03320;
extern const char kText1995dc8_a03320[];
extern const char kText1995e00_a03320[];
extern const char kText1995e38_a03320[];

void WritePapyrusLog_a03320(Actor_a03320* a_actor, const char* a_text, IVirtualMachine_a03320* a_vm,
                            std::uint32_t a_stackId, std::uint32_t a_severity);
