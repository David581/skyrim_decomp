// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// CommandEval_02: GUESS(low) STANDIN; stand-in command-parameter parser shard
// IsSceneActionComplete: CRASHLOGGER_PDB(59818@2026.10.24); command handler names
// 0x368c00 CommandEval_02_ns::Cmd_368c00
// CI hash: 0x368c00 ?Cmd_368c00@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x368c70 CommandEval_02_ns::Cmd_368c70
// CI hash: 0x368c70 ?Cmd_368c70@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x368ce0 CommandEval_02_ns::Cmd_368ce0
// CI hash: 0x368ce0 ?Cmd_368ce0@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x368ed0 CommandEval_02_ns::Cmd_368ed0
// CI hash: 0x368ed0 ?Cmd_368ed0@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x36b290 CommandEval_02_ns::Cmd_36b290
// CI hash: 0x36b290 ?Cmd_36b290@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x36b310 CommandEval_02_ns::Cmd_36b310
// CI hash: 0x36b310 ?Cmd_36b310@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x36b390 CommandEval_02_ns::Cmd_36b390
// CI hash: 0x36b390 ?Cmd_36b390@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x36c770 CommandEval_02_ns::Cmd_36c770
// CI hash: 0x36c770 ?Cmd_36c770@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x351c00 CommandEval_02_ns::Cmd_351c00
// CI hash: 0x351c00 ?Cmd_351c00@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x351c90 CommandEval_02_ns::Cmd_351c90
// CI hash: 0x351c90 ?Cmd_351c90@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x3549a0 CommandEval_02_ns::Cmd_3549a0
// CI hash: 0x3549a0 ?Cmd_3549a0@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x361100 CommandEval_02_ns::Cmd_361100
// CI hash: 0x361100 ?Cmd_361100@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x366bc0 CommandEval_02_ns::IsSceneActionComplete
// CI hash: 0x366bc0 ?IsSceneActionComplete@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x366cb0 CommandEval_02_ns::Cmd_366cb0
// CI hash: 0x366cb0 ?Cmd_366cb0@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x366d40 CommandEval_02_ns::Cmd_366d40
// CI hash: 0x366d40 ?Cmd_366d40@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x367180 CommandEval_02_ns::Cmd_367180
// CI hash: 0x367180 ?Cmd_367180@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x367210 CommandEval_02_ns::Cmd_367210
// CI hash: 0x367210 ?Cmd_367210@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x367ab0 CommandEval_02_ns::Cmd_367ab0
// CI hash: 0x367ab0 ?Cmd_367ab0@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x36b410 CommandEval_02_ns::Cmd_36b410
// CI hash: 0x36b410 ?Cmd_36b410@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x36b4a0 CommandEval_02_ns::Cmd_36b4a0
// CI hash: 0x36b4a0 ?Cmd_36b4a0@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x36b520 CommandEval_02_ns::Cmd_36b520
// CI hash: 0x36b520 ?Cmd_36b520@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x36b5b0 CommandEval_02_ns::Cmd_36b5b0
// CI hash: 0x36b5b0 ?Cmd_36b5b0@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x36b630 CommandEval_02_ns::Cmd_36b630
// CI hash: 0x36b630 ?Cmd_36b630@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x36b6b0 CommandEval_02_ns::Cmd_36b6b0
// CI hash: 0x36b6b0 ?Cmd_36b6b0@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x36b7c0 CommandEval_02_ns::Cmd_36b7c0
// CI hash: 0x36b7c0 ?Cmd_36b7c0@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x36b8f0 CommandEval_02_ns::Cmd_36b8f0
// CI hash: 0x36b8f0 ?Cmd_36b8f0@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x36ba30 CommandEval_02_ns::Cmd_36ba30
// CI hash: 0x36ba30 ?Cmd_36ba30@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x35e6d0 CommandEval_02_ns::Cmd_35e6d0
// CI hash: 0x35e6d0 ?Cmd_35e6d0@CommandEval_02_ns@@YA_NPEAX00000PEAN0@Z

#include "CommandEval_02.h"

namespace CommandEval_02_ns {

bool Cmd_368c00(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    Parse(a, b, g, c, d, e, f, &p1);
    return Eval1_ptr_33e060(c, p1, nullptr, out);
}

bool Cmd_368c70(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    Parse(a, b, g, c, d, e, f, &p1);
    return Eval1_ptr_33e100(c, p1, nullptr, out);
}

bool Cmd_368ce0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    Parse(a, b, g, c, d, e, f, &p1);
    return Eval1_ptr_33e1a0(c, p1, nullptr, out);
}

bool Cmd_368ed0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    Parse(a, b, g, c, d, e, f, &p1);
    return Eval1_ptr_33e240(c, p1, nullptr, out);
}

bool Cmd_36b290(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = static_cast<std::uint32_t>(-1);
    if (!Parse(a, b, g, c, d, e, f, &p1)) return false;
    return Eval1P_33a640(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), nullptr, out);
}

bool Cmd_36b310(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = static_cast<std::uint32_t>(-1);
    if (!Parse(a, b, g, c, d, e, f, &p1)) return false;
    return Eval1P_33a6f0(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), nullptr, out);
}

bool Cmd_36b390(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = static_cast<std::uint32_t>(-1);
    if (!Parse(a, b, g, c, d, e, f, &p1)) return false;
    return Eval1P_33a7b0(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), nullptr, out);
}

bool Cmd_36c770(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = static_cast<std::uint32_t>(-1);
    if (Parse(a, b, g, c, d, e, f, &p1)) return Eval1P_33f8f0(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), nullptr, out);
    return false;
}

bool Cmd_351c00(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = static_cast<std::uint32_t>(-1);
    void* p2 = nullptr;
    if (Parse(a, b, g, c, d, e, f, &p1, &p2)) return Eval2P_337270(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), p2, out);
    return false;
}

bool Cmd_351c90(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = static_cast<std::uint32_t>(-1);
    void* p2 = nullptr;
    if (Parse(a, b, g, c, d, e, f, &p1, &p2)) return Eval2P_337300(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), p2, out);
    return false;
}

bool Cmd_3549a0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    void* p2 = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &p1, &p2)) return false;
    return Eval2P_3323e0(c, p1, p2, out);
}

bool Cmd_361100(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    void* p2 = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &p1, &p2)) return false;
    return Eval2P_338df0(c, p1, p2, out);
}

bool IsSceneActionComplete(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    std::uint32_t p2 = 0u;
    if (Parse(a, b, g, c, d, e, f, &p1, &p2)) return Eval2P_33b8b0(c, p1, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p2)), out);
    return false;
}

bool Cmd_366cb0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    void* p2 = nullptr;
    if (Parse(a, b, g, c, d, e, f, &p1, &p2)) return Eval2P_33ba40(c, p1, p2, out);
    return false;
}

bool Cmd_366d40(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    void* p2 = nullptr;
    if (Parse(a, b, g, c, d, e, f, &p1, &p2)) return Eval2P_33bae0(c, p1, p2, out);
    return false;
}

bool Cmd_367180(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = static_cast<std::uint32_t>(-1);
    void* p2 = nullptr;
    if (Parse(a, b, g, c, d, e, f, &p1, &p2)) return Eval2P_33be40(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), p2, out);
    return false;
}

bool Cmd_367210(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = static_cast<std::uint32_t>(-1);
    void* p2 = nullptr;
    if (Parse(a, b, g, c, d, e, f, &p1, &p2)) return Eval2P_33bf00(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), p2, out);
    return false;
}

bool Cmd_367ab0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    void* p2 = nullptr;
    if (Parse(a, b, g, c, d, e, f, &p1, &p2)) return Eval2P_33c630(c, p1, p2, out);
    return false;
}

bool Cmd_36b410(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    void* p2 = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &p1, &p2)) return false;
    return Eval2P_33a860(c, p1, p2, out);
}

bool Cmd_36b4a0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = 0u;
    void* p2 = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &p1, &p2)) return false;
    return Eval2P_33a8d0(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), p2, out);
}

bool Cmd_36b520(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    void* p2 = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &p1, &p2)) return false;
    return Eval2P_33aa60(c, p1, p2, out);
}

bool Cmd_36b5b0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = 0u;
    void* p2 = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &p1, &p2)) return false;
    return Eval2P_33aad0(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), p2, out);
}

bool Cmd_36b630(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = 0u;
    void* p2 = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &p1, &p2)) return false;
    return Eval2P_33ac60(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), p2, out);
}

bool Cmd_36b6b0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    void* p2 = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &p1, &p2)) return false;
    return Eval2P_33ad00(c, p1, p2, out);
}

bool Cmd_36b7c0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    void* p2 = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &p1, &p2)) return false;
    return Eval2P_33ae20(c, p1, p2, out);
}

bool Cmd_36b8f0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = 0u;
    void* p2 = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &p1, &p2)) return false;
    return Eval2P_33aea0(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), p2, out);
}

bool Cmd_36ba30(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = 0u;
    void* p2 = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &p1, &p2)) return false;
    return Eval2P_33af40(c, reinterpret_cast<void*>(static_cast<std::uintptr_t>(p1)), p2, out);
}

bool Cmd_35e6d0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = 0;
    return Parse(a, b, g, c, d, e, f, &p1) != false;
}

} // namespace CommandEval_02_ns
