// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// RefCountFactory_01: GUESS(low) STANDIN; stand-in refcounted-object EH factory shard
// MemMgr, GameAlloc, RefBase, SmartPtr, BaseRef_8608e0, DerRef, Base, Der, Create: GUESS(low) STANDIN; partial stand-in factory helper types and templates
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefCountFactory_01 {};

namespace RefCountFactory_01_ns {

struct MemMgr {
    void Ensure(unsigned*);
    void* Allocate(std::size_t, std::uint32_t, bool);
};
extern MemMgr g_mm;
extern unsigned g_mmState;
inline void* GameAlloc(std::size_t sz) {
    if (g_mmState != 2u) g_mm.Ensure(&g_mmState);
    return g_mm.Allocate(sz, 0u, false);
}

struct RefBase {
    virtual ~RefBase() noexcept;
    volatile long refCount; // volatile: interlocked atomic reference count
};

template <class T>
struct SmartPtr {
    T* ptr;
    SmartPtr(T* p) : ptr(p) { if (ptr) _InterlockedIncrement(&ptr->refCount); } // atomic refcount increment
    SmartPtr(const SmartPtr& o) : ptr(o.ptr) { if (ptr) _InterlockedIncrement(&ptr->refCount); } // atomic refcount increment
    template <class U>
    SmartPtr(const SmartPtr<U>& o) : ptr(o.ptr) { if (ptr) _InterlockedIncrement(&ptr->refCount); } // atomic refcount increment
    ~SmartPtr() {
        T* p = ptr;
        if (p && _InterlockedDecrement(&p->refCount) == 0) delete p; // atomic refcount decrement
    }
};

struct BaseRef_8608e0 : RefBase {};
struct DerRef_8608b0 : BaseRef_8608e0 {};
struct Base_85f800 {
    virtual ~Base_85f800();
    std::uint8_t unk_8[0x198];
    Base_85f800(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_85f800 : Base_85f800 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_85f800(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_85f800(a, b) {}
    ~Der_85f800() override;
};
Der_85f800* Create_85f800(DerRef_8608b0* a, void* b);

struct DerRef_887cc0 : BaseRef_8608e0 {};
struct Base_8873a0 {
    virtual ~Base_8873a0();
    std::uint8_t unk_8[0xd0];
    Base_8873a0(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_8873a0 : Base_8873a0 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_8873a0(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_8873a0(a, b) {}
    ~Der_8873a0() override;
};
Der_8873a0* Create_8873a0(DerRef_887cc0* a, void* b);

struct Base_8874b0 {
    virtual ~Base_8874b0();
    std::uint8_t unk_8[0x198];
    Base_8874b0(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_8874b0 : Base_8874b0 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_8874b0(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_8874b0(a, b) {}
    ~Der_8874b0() override;
};
Der_8874b0* Create_8874b0(DerRef_887cc0* a, void* b);

struct DerRef_891d90 : BaseRef_8608e0 {};
struct Base_891150 {
    virtual ~Base_891150();
    std::uint8_t unk_8[0xd0];
    Base_891150(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_891150 : Base_891150 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_891150(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_891150(a, b) {}
    ~Der_891150() override;
};
Der_891150* Create_891150(DerRef_891d90* a, void* b);

struct Base_891260 {
    virtual ~Base_891260();
    std::uint8_t unk_8[0x198];
    Base_891260(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_891260 : Base_891260 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_891260(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_891260(a, b) {}
    ~Der_891260() override;
};
Der_891260* Create_891260(DerRef_891d90* a, void* b);

struct DerRef_89c770 : BaseRef_8608e0 {};
struct Base_89b9a0 {
    virtual ~Base_89b9a0();
    std::uint8_t unk_8[0x198];
    Base_89b9a0(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_89b9a0 : Base_89b9a0 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_89b9a0(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_89b9a0(a, b) {}
    ~Der_89b9a0() override;
};
Der_89b9a0* Create_89b9a0(DerRef_89c770* a, void* b);

struct DerRef_89c7a0 : BaseRef_8608e0 {};
struct Base_89bac0 {
    virtual ~Base_89bac0();
    std::uint8_t unk_8[0xd0];
    Base_89bac0(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_89bac0 : Base_89bac0 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_89bac0(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_89bac0(a, b) {}
    ~Der_89bac0() override;
};
Der_89bac0* Create_89bac0(DerRef_89c7a0* a, void* b);

struct DerRef_8a6650 : BaseRef_8608e0 {};
struct Base_8a5580 {
    virtual ~Base_8a5580();
    std::uint8_t unk_8[0xd0];
    Base_8a5580(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_8a5580 : Base_8a5580 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_8a5580(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_8a5580(a, b) {}
    ~Der_8a5580() override;
};
Der_8a5580* Create_8a5580(DerRef_8a6650* a, void* b);

struct Base_8a5690 {
    virtual ~Base_8a5690();
    std::uint8_t unk_8[0x198];
    Base_8a5690(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_8a5690 : Base_8a5690 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_8a5690(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_8a5690(a, b) {}
    ~Der_8a5690() override;
};
Der_8a5690* Create_8a5690(DerRef_8a6650* a, void* b);

struct DerRef_8a6680 : BaseRef_8608e0 {};
struct Base_8a59a0 {
    virtual ~Base_8a59a0();
    std::uint8_t unk_8[0xd0];
    Base_8a59a0(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_8a59a0 : Base_8a59a0 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_8a59a0(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_8a59a0(a, b) {}
    ~Der_8a59a0() override;
};
Der_8a59a0* Create_8a59a0(DerRef_8a6680* a, void* b);

struct Base_8a5ab0 {
    virtual ~Base_8a5ab0();
    std::uint8_t unk_8[0x198];
    Base_8a5ab0(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_8a5ab0 : Base_8a5ab0 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_8a5ab0(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_8a5ab0(a, b) {}
    ~Der_8a5ab0() override;
};
Der_8a5ab0* Create_8a5ab0(DerRef_8a6680* a, void* b);

struct DerRef_8c17c0 : BaseRef_8608e0 {};
struct Base_8c0e50 {
    virtual ~Base_8c0e50();
    std::uint8_t unk_8[0xd0];
    Base_8c0e50(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_8c0e50 : Base_8c0e50 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_8c0e50(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_8c0e50(a, b) {}
    ~Der_8c0e50() override;
};
Der_8c0e50* Create_8c0e50(DerRef_8c17c0* a, void* b);

struct Base_8c0f60 {
    virtual ~Base_8c0f60();
    std::uint8_t unk_8[0x198];
    Base_8c0f60(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_8c0f60 : Base_8c0f60 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_8c0f60(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_8c0f60(a, b) {}
    ~Der_8c0f60() override;
};
Der_8c0f60* Create_8c0f60(DerRef_8c17c0* a, void* b);

struct DerRef_8c17f0 : BaseRef_8608e0 {};
struct Base_8c1080 {
    virtual ~Base_8c1080();
    std::uint8_t unk_8[0x198];
    Base_8c1080(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_8c1080 : Base_8c1080 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_8c1080(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_8c1080(a, b) {}
    ~Der_8c1080() override;
};
Der_8c1080* Create_8c1080(DerRef_8c17f0* a, void* b);

struct DerRef_8ce6c0 : BaseRef_8608e0 {};
struct Base_8cd840 {
    virtual ~Base_8cd840();
    std::uint8_t unk_8[0xd0];
    Base_8cd840(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_8cd840 : Base_8cd840 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_8cd840(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_8cd840(a, b) {}
    ~Der_8cd840() override;
};
Der_8cd840* Create_8cd840(DerRef_8ce6c0* a, void* b);

struct Base_8cd950 {
    virtual ~Base_8cd950();
    std::uint8_t unk_8[0x198];
    Base_8cd950(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_8cd950 : Base_8cd950 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_8cd950(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_8cd950(a, b) {}
    ~Der_8cd950() override;
};
Der_8cd950* Create_8cd950(DerRef_8ce6c0* a, void* b);

struct DerRef_8ce6f0 : BaseRef_8608e0 {};
struct Base_8cdc60 {
    virtual ~Base_8cdc60();
    std::uint8_t unk_8[0xd0];
    Base_8cdc60(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_8cdc60 : Base_8cdc60 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_8cdc60(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_8cdc60(a, b) {}
    ~Der_8cdc60() override;
};
Der_8cdc60* Create_8cdc60(DerRef_8ce6f0* a, void* b);

struct Base_8cdd70 {
    virtual ~Base_8cdd70();
    std::uint8_t unk_8[0x198];
    Base_8cdd70(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_8cdd70 : Base_8cdd70 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_8cdd70(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_8cdd70(a, b) {}
    ~Der_8cdd70() override;
};
Der_8cdd70* Create_8cdd70(DerRef_8ce6f0* a, void* b);

struct DerRef_8d66e0 : BaseRef_8608e0 {};
struct Base_8d5ff0 {
    virtual ~Base_8d5ff0();
    std::uint8_t unk_8[0xd0];
    Base_8d5ff0(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_8d5ff0 : Base_8d5ff0 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_8d5ff0(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_8d5ff0(a, b) {}
    ~Der_8d5ff0() override;
};
Der_8d5ff0* Create_8d5ff0(DerRef_8d66e0* a, void* b);

struct Base_8d6100 {
    virtual ~Base_8d6100();
    std::uint8_t unk_8[0x198];
    Base_8d6100(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_8d6100 : Base_8d6100 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_8d6100(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_8d6100(a, b) {}
    ~Der_8d6100() override;
};
Der_8d6100* Create_8d6100(DerRef_8d66e0* a, void* b);

struct DerRef_8e7490 : BaseRef_8608e0 {};
struct Base_8e6e60 {
    virtual ~Base_8e6e60();
    std::uint8_t unk_8[0xd0];
    Base_8e6e60(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_8e6e60 : Base_8e6e60 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_8e6e60(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_8e6e60(a, b) {}
    ~Der_8e6e60() override;
};
Der_8e6e60* Create_8e6e60(DerRef_8e7490* a, void* b);

struct Base_8e6f70 {
    virtual ~Base_8e6f70();
    std::uint8_t unk_8[0x198];
    Base_8e6f70(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_8e6f70 : Base_8e6f70 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_8e6f70(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_8e6f70(a, b) {}
    ~Der_8e6f70() override;
};
Der_8e6f70* Create_8e6f70(DerRef_8e7490* a, void* b);

struct DerRef_8e74c0 : BaseRef_8608e0 {};
struct Base_8e7090 {
    virtual ~Base_8e7090();
    std::uint8_t unk_8[0x198];
    Base_8e7090(const SmartPtr<BaseRef_8608e0>& a, void* b);
};
struct Der_8e7090 : Base_8e7090 {
    static void* operator new(std::size_t sz) { return GameAlloc(sz); }
    static void operator delete(void* p, std::size_t sz);
    Der_8e7090(const SmartPtr<BaseRef_8608e0>& a, void* b) : Base_8e7090(a, b) {}
    ~Der_8e7090() override;
};
Der_8e7090* Create_8e7090(DerRef_8e74c0* a, void* b);

} // namespace RefCountFactory_01_ns
