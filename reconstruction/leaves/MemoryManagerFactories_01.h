// Source exposure: binary-analysis
// MemoryManagerFactories_01: GUESS(low); standin pure-game MemoryManager::Allocate factory shard
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct MemoryManagerFactories_01 {};

namespace MemoryManagerFactories_01_ns {

struct MemMgr { void Ensure(unsigned*); void* Allocate(std::size_t, std::uint32_t, bool); };
extern MemMgr g_mm;
extern unsigned g_mmState;
inline void* GameAlloc(std::size_t sz) {
    if (g_mmState != 2u) g_mm.Ensure(&g_mmState);
    return g_mm.Allocate(sz, 0u, false);
}
struct GameObj { static void* operator new(std::size_t s) { return GameAlloc(s); } };
extern volatile long g_niObjCount;
struct Vec3F { float x, y, z; };
extern Vec3F g_zeroVec;
extern bool g_flag_3230521;
extern float g_f_20bc700;
void Submit_98ddd0(float, void*, float);
struct NiRefObject : GameObj {
    virtual ~NiRefObject();
    long refCount;
    NiRefObject() : refCount(0) { _InterlockedIncrement(&g_niObjCount); } // atomic refcount increment
};
struct NiBase20 : NiRefObject { std::uint64_t pad10, pad18, f20; NiBase20() : f20(0) {} ~NiBase20() override; };
struct NiBase10 : NiRefObject { std::uint64_t f10; NiBase10() : f10(0) {} ~NiBase10() override; };
struct Base1 : GameObj { virtual ~Base1(); };
struct Base2 { virtual ~Base2(); };
struct SingBase : GameObj { virtual ~SingBase(); std::uint8_t f8; std::uint8_t pad9[0x107]; std::uint64_t f110, f118, f120; SingBase() { f110 = 0; f8 = 0; f118 = 0; f120 = 0; } };
struct Empty1 : GameObj {};
struct Holder40 { std::uint8_t pad[0x40]; Empty1* ptr; void Init(); };

struct Obj_80f9b0 : NiBase20 { std::uint64_t p28; float x, y, z; std::uint32_t p3C; std::uint64_t f40, p48; Obj_80f9b0() : x(g_zeroVec.x), y(g_zeroVec.y), z(g_zeroVec.z), f40(0) {} ~Obj_80f9b0() override; };
Obj_80f9b0* Create_80f9b0(void*);
struct Obj_8166d0 : NiRefObject { std::uint8_t p10[0x24]; std::uint32_t a[12]; std::uint32_t p64; std::uint64_t b[5]; std::uint64_t p90, p98; Obj_8166d0() { for (int i = 0; i < 12; ++i) a[i] = 0; for (int i = 0; i < 5; ++i) b[i] = 0; } ~Obj_8166d0() override; };
Obj_8166d0* Create_8166d0(void*);
struct Obj_831510 : NiRefObject { std::uint64_t f10, p18, f20, f28; Obj_831510() : f10(0), f20(0), f28(0) {} ~Obj_831510() override; };
Obj_831510* Create_831510(void*);
struct Obj_8326c0 : NiRefObject { std::uint64_t f10, p18, f20; Obj_8326c0() : f10(0), f20(0) {} ~Obj_8326c0() override; };
Obj_8326c0* Create_8326c0(void*);
struct Obj_83b2f0 : NiBase10 { std::uint64_t p18; std::uint32_t f20, p24; std::uint64_t p28; Obj_83b2f0() { f20 = 0xFF7FFFFFu; } ~Obj_83b2f0() override; };
Obj_83b2f0* Create_83b2f0(void*);
struct Sing_19d780 : SingBase { Sing_19d780() {} ~Sing_19d780() override; };
extern Sing_19d780* g_sing_19d780;
Sing_19d780* GetSing_19d780();
struct Sing_1b5310 : SingBase { Sing_1b5310() {} ~Sing_1b5310() override; };
extern Sing_1b5310* g_sing_1b5310;
Sing_1b5310* GetSing_1b5310();
struct Sing_662d80 : SingBase { Sing_662d80() {} ~Sing_662d80() override; };
extern Sing_662d80* g_sing_662d80;
Sing_662d80* GetSing_662d80();
struct Obj_450090 : Base1, Base2 { std::uint64_t f10; Obj_450090() : f10(0) {} ~Obj_450090() override; };
Base2* Create_450090(void*);
struct Obj_9a6470 : GameObj { virtual ~Obj_9a6470(); std::uint32_t f8; Obj_9a6470() : f8(0) {} };
void Create_9a6470(void*);
extern Empty1* g_empty_32543f0;
void InitEmpty_816f00();
} // namespace MemoryManagerFactories_01_ns
