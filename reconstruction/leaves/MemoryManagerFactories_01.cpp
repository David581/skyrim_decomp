// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// MemoryManagerFactories_01: GUESS(low); standin pure-game MemoryManager::Allocate factory shard
// 0x80f9b0 MemoryManagerFactories_01_ns::Create_80f9b0
// CI hash: 0x80f9b0 ?Create_80f9b0@MemoryManagerFactories_01_ns@@YAPEAUObj_80f9b0@1@PEAX@Z
// 0x8166d0 MemoryManagerFactories_01_ns::Create_8166d0
// CI hash: 0x8166d0 ?Create_8166d0@MemoryManagerFactories_01_ns@@YAPEAUObj_8166d0@1@PEAX@Z
// 0x831510 MemoryManagerFactories_01_ns::Create_831510
// CI hash: 0x831510 ?Create_831510@MemoryManagerFactories_01_ns@@YAPEAUObj_831510@1@PEAX@Z
// 0x8326c0 MemoryManagerFactories_01_ns::Create_8326c0
// CI hash: 0x8326c0 ?Create_8326c0@MemoryManagerFactories_01_ns@@YAPEAUObj_8326c0@1@PEAX@Z
// 0x83b2f0 MemoryManagerFactories_01_ns::Create_83b2f0
// CI hash: 0x83b2f0 ?Create_83b2f0@MemoryManagerFactories_01_ns@@YAPEAUObj_83b2f0@1@PEAX@Z
// 0x19d780 MemoryManagerFactories_01_ns::GetSing_19d780
// CI hash: 0x19d780 ?GetSing_19d780@MemoryManagerFactories_01_ns@@YAPEAUSing_19d780@1@XZ
// 0x1b5310 MemoryManagerFactories_01_ns::GetSing_1b5310
// CI hash: 0x1b5310 ?GetSing_1b5310@MemoryManagerFactories_01_ns@@YAPEAUSing_1b5310@1@XZ
// 0x662d80 MemoryManagerFactories_01_ns::GetSing_662d80
// CI hash: 0x662d80 ?GetSing_662d80@MemoryManagerFactories_01_ns@@YAPEAUSing_662d80@1@XZ
// 0x450090 MemoryManagerFactories_01_ns::Create_450090
// CI hash: 0x450090 ?Create_450090@MemoryManagerFactories_01_ns@@YAPEAUBase2@1@PEAX@Z
// 0x9a6470 MemoryManagerFactories_01_ns::Create_9a6470
// CI hash: 0x9a6470 ?Create_9a6470@MemoryManagerFactories_01_ns@@YAXPEAX@Z
// 0x816f00 MemoryManagerFactories_01_ns::InitEmpty_816f00
// CI hash: 0x816f00 ?InitEmpty_816f00@MemoryManagerFactories_01_ns@@YAXXZ
// 0x854480 MemoryManagerFactories_01_ns::Holder40::Init
// CI hash: 0x854480 ?Init@Holder40@MemoryManagerFactories_01_ns@@QEAAXXZ

#include "MemoryManagerFactories_01.h"

namespace MemoryManagerFactories_01_ns {

Obj_80f9b0* Create_80f9b0(void*) { return new Obj_80f9b0(); }

Obj_8166d0* Create_8166d0(void*) { return new Obj_8166d0(); }

Obj_831510* Create_831510(void*) { return new Obj_831510(); }

Obj_8326c0* Create_8326c0(void*) { return new Obj_8326c0(); }

Obj_83b2f0* Create_83b2f0(void*) { return new Obj_83b2f0(); }

Sing_19d780* GetSing_19d780() { if (auto* p = g_sing_19d780) return p; auto* n = new Sing_19d780(); g_sing_19d780 = n; return n; }

Sing_1b5310* GetSing_1b5310() { if (auto* p = g_sing_1b5310) return p; auto* n = new Sing_1b5310(); g_sing_1b5310 = n; return n; }

Sing_662d80* GetSing_662d80() { if (auto* p = g_sing_662d80) return p; auto* n = new Sing_662d80(); g_sing_662d80 = n; return n; }

Base2* Create_450090(void*) { return new Obj_450090(); }

void Create_9a6470(void*) { g_flag_3230521 = false; Submit_98ddd0(g_f_20bc700, new Obj_9a6470(), 0.0f); }

void InitEmpty_816f00() { if (!g_empty_32543f0) g_empty_32543f0 = new Empty1(); }

void Holder40::Init() { if (!ptr) ptr = new Empty1(); }

} // namespace MemoryManagerFactories_01_ns
