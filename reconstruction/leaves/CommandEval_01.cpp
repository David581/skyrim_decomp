// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// CommandEval_01: GUESS(low) STANDIN; stand-in command-parameter parser shard
// GetActorValuePercent, GetIsSex, GetIsUsedItemType, GetIsObjectType: CRASHLOGGER_PDB(59818@2026.10.24); command handler names
// 0x366c50 CommandEval_01_ns::Cmd_366c50
// CI hash: 0x366c50 ?Cmd_366c50@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x368380 CommandEval_01_ns::Cmd_368380
// CI hash: 0x368380 ?Cmd_368380@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x3684e0 CommandEval_01_ns::Cmd_3684e0
// CI hash: 0x3684e0 ?Cmd_3684e0@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x3685c0 CommandEval_01_ns::Cmd_3685c0
// CI hash: 0x3685c0 ?Cmd_3685c0@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x368830 CommandEval_01_ns::Cmd_368830
// CI hash: 0x368830 ?Cmd_368830@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x34e460 CommandEval_01_ns::GetActorValuePercent
// CI hash: 0x34e460 ?GetActorValuePercent@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x3501a0 CommandEval_01_ns::Cmd_3501a0
// CI hash: 0x3501a0 ?Cmd_3501a0@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x350340 CommandEval_01_ns::Cmd_350340
// CI hash: 0x350340 ?Cmd_350340@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x3503c0 CommandEval_01_ns::Cmd_3503c0
// CI hash: 0x3503c0 ?Cmd_3503c0@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x3504d0 CommandEval_01_ns::Cmd_3504d0
// CI hash: 0x3504d0 ?Cmd_3504d0@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x351a80 CommandEval_01_ns::Cmd_351a80
// CI hash: 0x351a80 ?Cmd_351a80@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x351b00 CommandEval_01_ns::Cmd_351b00
// CI hash: 0x351b00 ?Cmd_351b00@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x351b80 CommandEval_01_ns::Cmd_351b80
// CI hash: 0x351b80 ?Cmd_351b80@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x351d20 CommandEval_01_ns::Cmd_351d20
// CI hash: 0x351d20 ?Cmd_351d20@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x355160 CommandEval_01_ns::GetIsSex
// CI hash: 0x355160 ?GetIsSex@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x355580 CommandEval_01_ns::GetIsUsedItemType
// CI hash: 0x355580 ?GetIsUsedItemType@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x3585c0 CommandEval_01_ns::Cmd_3585c0
// CI hash: 0x3585c0 ?Cmd_3585c0@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x359930 CommandEval_01_ns::Cmd_359930
// CI hash: 0x359930 ?Cmd_359930@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x362250 CommandEval_01_ns::GetIsObjectType
// CI hash: 0x362250 ?GetIsObjectType@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x363980 CommandEval_01_ns::Cmd_363980
// CI hash: 0x363980 ?Cmd_363980@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x363a10 CommandEval_01_ns::Cmd_363a10
// CI hash: 0x363a10 ?Cmd_363a10@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x366ed0 CommandEval_01_ns::Cmd_366ed0
// CI hash: 0x366ed0 ?Cmd_366ed0@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x367050 CommandEval_01_ns::Cmd_367050
// CI hash: 0x367050 ?Cmd_367050@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x367c40 CommandEval_01_ns::Cmd_367c40
// CI hash: 0x367c40 ?Cmd_367c40@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x3683e0 CommandEval_01_ns::Cmd_3683e0
// CI hash: 0x3683e0 ?Cmd_3683e0@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x368460 CommandEval_01_ns::Cmd_368460
// CI hash: 0x368460 ?Cmd_368460@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x368540 CommandEval_01_ns::Cmd_368540
// CI hash: 0x368540 ?Cmd_368540@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x368620 CommandEval_01_ns::Cmd_368620
// CI hash: 0x368620 ?Cmd_368620@CommandEval_01_ns@@YA_NPEAX00000PEAN0@Z

#include "CommandEval_01.h"

namespace CommandEval_01_ns {

bool Cmd_366c50(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    if (Parse(a, b, g, c, d, e, f)) return Eval0_33b980(c, nullptr, nullptr, out);
    return false;
}

bool Cmd_368380(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    if (Parse(a, b, g, c, d, e, f)) return Eval0_33cfd0(c, nullptr, nullptr, out);
    return false;
}

bool Cmd_3684e0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    if (Parse(a, b, g, c, d, e, f)) return Eval0_33d360(c, nullptr, nullptr, out);
    return false;
}

bool Cmd_3685c0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    if (Parse(a, b, g, c, d, e, f)) return Eval0_33d680(c, nullptr, nullptr, out);
    return false;
}

bool Cmd_368830(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    if (Parse(a, b, g, c, d, e, f)) return Eval0_33df60(c, nullptr, nullptr, out);
    return false;
}

bool GetActorValuePercent(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::int32_t p1 = static_cast<std::int32_t>(-1);
    if (!Parse(a, b, g, c, d, e, f, &p1)) return false;
    return Eval1P_330980(c, reinterpret_cast<void*>(static_cast<std::intptr_t>(p1)), nullptr, out);
}

bool Cmd_3501a0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::int8_t p1;
    if (!Parse(a, b, g, c, d, e, f, &p1)) return false;
    return Eval1P_3303d0(c, reinterpret_cast<void*>(static_cast<std::intptr_t>(p1)), nullptr, out);
}

bool Cmd_350340(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::int8_t p1;
    if (!Parse(a, b, g, c, d, e, f, &p1)) return false;
    return Eval1P_330510(c, reinterpret_cast<void*>(static_cast<std::intptr_t>(p1)), nullptr, out);
}

bool Cmd_3503c0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::int8_t p1;
    if (!Parse(a, b, g, c, d, e, f, &p1)) return false;
    return Eval1P_330460(c, reinterpret_cast<void*>(static_cast<std::intptr_t>(p1)), nullptr, out);
}

bool Cmd_3504d0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::int8_t p1;
    if (!Parse(a, b, g, c, d, e, f, &p1)) return false;
    return Eval1P_330690(c, reinterpret_cast<void*>(static_cast<std::intptr_t>(p1)), nullptr, out);
}

bool Cmd_351a80(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = static_cast<std::uint32_t>(-1);
    if (Parse(a, b, g, c, d, e, f, &p1)) return Eval1P_337060(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), nullptr, out);
    return false;
}

bool Cmd_351b00(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = static_cast<std::uint32_t>(-1);
    if (Parse(a, b, g, c, d, e, f, &p1)) return Eval1P_3370f0(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), nullptr, out);
    return false;
}

bool Cmd_351b80(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = static_cast<std::uint32_t>(-1);
    if (Parse(a, b, g, c, d, e, f, &p1)) return Eval1P_3371d0(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), nullptr, out);
    return false;
}

bool Cmd_351d20(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = static_cast<std::uint32_t>(-1);
    if (Parse(a, b, g, c, d, e, f, &p1)) return Eval1P_33b620(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), nullptr, out);
    return false;
}

bool GetIsSex(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::int32_t p1;
    if (!Parse(a, b, g, c, d, e, f, &p1)) return false;
    return Eval1P_333890(c, reinterpret_cast<void*>(static_cast<std::intptr_t>(p1)), nullptr, out);
}

bool GetIsUsedItemType(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint8_t p1;
    if (!Parse(a, b, g, c, d, e, f, &p1)) return false;
    return Eval1P_3340e0(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), nullptr, out);
}

bool Cmd_3585c0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &p1)) return false;
    if (c && p1) return Eval1_ptr_3347e0(c, p1, nullptr, out);
    return true;
}

bool Cmd_359930(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &p1)) return false;
    if (c && p1) return Eval1_ptr_3361e0(c, p1, nullptr, out);
    return true;
}

bool GetIsObjectType(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint8_t p1 = 0u;
    if (!Parse(a, b, g, c, d, e, f, &p1)) return false;
    return Eval1P_3391d0(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), nullptr, out);
}

bool Cmd_363980(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &p1)) return false;
    if (c && p1) return Eval1_ptr_3393a0(c, p1, nullptr, out);
    return true;
}

bool Cmd_363a10(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &p1)) return false;
    if (c && p1) return Eval1_ptr_339440(c, p1, nullptr, out);
    return true;
}

bool Cmd_366ed0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = static_cast<std::uint32_t>(-1);
    if (Parse(a, b, g, c, d, e, f, &p1)) return Eval1P_33bca0(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), nullptr, out);
    return false;
}

bool Cmd_367050(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = static_cast<std::uint32_t>(-1);
    if (Parse(a, b, g, c, d, e, f, &p1)) return Eval1P_33bdb0(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), nullptr, out);
    return false;
}

bool Cmd_367c40(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = static_cast<std::uint32_t>(-1);
    if (Parse(a, b, g, c, d, e, f, &p1)) return Eval1P_33c980(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), nullptr, out);
    return false;
}

bool Cmd_3683e0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::int8_t p1;
    if (Parse(a, b, g, c, d, e, f, &p1)) return Eval1P_33d070(c, reinterpret_cast<void*>(static_cast<std::intptr_t>(p1)), nullptr, out);
    return false;
}

bool Cmd_368460(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::int8_t p1;
    if (Parse(a, b, g, c, d, e, f, &p1)) return Eval1P_33d1c0(c, reinterpret_cast<void*>(static_cast<std::intptr_t>(p1)), nullptr, out);
    return false;
}

bool Cmd_368540(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::int8_t p1;
    if (Parse(a, b, g, c, d, e, f, &p1)) return Eval1P_33d480(c, reinterpret_cast<void*>(static_cast<std::intptr_t>(p1)), nullptr, out);
    return false;
}

bool Cmd_368620(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::int8_t p1;
    if (Parse(a, b, g, c, d, e, f, &p1)) return Eval1P_33d780(c, reinterpret_cast<void*>(static_cast<std::intptr_t>(p1)), nullptr, out);
    return false;
}

} // namespace CommandEval_01_ns
