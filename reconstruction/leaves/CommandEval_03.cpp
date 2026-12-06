// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// CommandEval_03: GUESS(low) STANDIN; stand-in command-parameter parser shard
// 0x363780 CommandEval_03_ns::Cmd_363780
// CI hash: 0x363780 ?Cmd_363780@CommandEval_03_ns@@YA_NPEAX00000PEAN0@Z
// 0x37a9a0 CommandEval_03_ns::Cmd_37a9a0
// CI hash: 0x37a9a0 ?Cmd_37a9a0@CommandEval_03_ns@@YA_NPEAX00000PEAN0@Z
// 0x381fb0 CommandEval_03_ns::Cmd_381fb0
// CI hash: 0x381fb0 ?Cmd_381fb0@CommandEval_03_ns@@YA_NPEAX00000PEAN0@Z
// 0x3571b0 CommandEval_03_ns::Cmd_3571b0
// CI hash: 0x3571b0 ?Cmd_3571b0@CommandEval_03_ns@@YA_NPEAX00000PEAN0@Z
// 0x357270 CommandEval_03_ns::Cmd_357270
// CI hash: 0x357270 ?Cmd_357270@CommandEval_03_ns@@YA_NPEAX00000PEAN0@Z
// 0x357330 CommandEval_03_ns::Cmd_357330
// CI hash: 0x357330 ?Cmd_357330@CommandEval_03_ns@@YA_NPEAX00000PEAN0@Z
// 0x3573f0 CommandEval_03_ns::Cmd_3573f0
// CI hash: 0x3573f0 ?Cmd_3573f0@CommandEval_03_ns@@YA_NPEAX00000PEAN0@Z
// 0x357660 CommandEval_03_ns::Cmd_357660
// CI hash: 0x357660 ?Cmd_357660@CommandEval_03_ns@@YA_NPEAX00000PEAN0@Z
// 0x357720 CommandEval_03_ns::Cmd_357720
// CI hash: 0x357720 ?Cmd_357720@CommandEval_03_ns@@YA_NPEAX00000PEAN0@Z
// 0x357830 CommandEval_03_ns::Cmd_357830
// CI hash: 0x357830 ?Cmd_357830@CommandEval_03_ns@@YA_NPEAX00000PEAN0@Z
// 0x3578f0 CommandEval_03_ns::Cmd_3578f0
// CI hash: 0x3578f0 ?Cmd_3578f0@CommandEval_03_ns@@YA_NPEAX00000PEAN0@Z
// 0x3579b0 CommandEval_03_ns::Cmd_3579b0
// CI hash: 0x3579b0 ?Cmd_3579b0@CommandEval_03_ns@@YA_NPEAX00000PEAN0@Z
// 0x357ac0 CommandEval_03_ns::Cmd_357ac0
// CI hash: 0x357ac0 ?Cmd_357ac0@CommandEval_03_ns@@YA_NPEAX00000PEAN0@Z
// 0x357b80 CommandEval_03_ns::Cmd_357b80
// CI hash: 0x357b80 ?Cmd_357b80@CommandEval_03_ns@@YA_NPEAX00000PEAN0@Z
// 0x357c40 CommandEval_03_ns::Cmd_357c40
// CI hash: 0x357c40 ?Cmd_357c40@CommandEval_03_ns@@YA_NPEAX00000PEAN0@Z
// 0x357d00 CommandEval_03_ns::Cmd_357d00
// CI hash: 0x357d00 ?Cmd_357d00@CommandEval_03_ns@@YA_NPEAX00000PEAN0@Z
// 0x357dc0 CommandEval_03_ns::Cmd_357dc0
// CI hash: 0x357dc0 ?Cmd_357dc0@CommandEval_03_ns@@YA_NPEAX00000PEAN0@Z
// 0x357e80 CommandEval_03_ns::Cmd_357e80
// CI hash: 0x357e80 ?Cmd_357e80@CommandEval_03_ns@@YA_NPEAX00000PEAN0@Z
// 0x357f40 CommandEval_03_ns::Cmd_357f40
// CI hash: 0x357f40 ?Cmd_357f40@CommandEval_03_ns@@YA_NPEAX00000PEAN0@Z
// 0x358000 CommandEval_03_ns::Cmd_358000
// CI hash: 0x358000 ?Cmd_358000@CommandEval_03_ns@@YA_NPEAX00000PEAN0@Z

#include "CommandEval_03.h"

namespace CommandEval_03_ns {

bool Cmd_363780(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = 0;
    return Parse(a, b, g, c, d, e, f, &p1) != false;
}

bool Cmd_37a9a0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = 0;
    return Parse(a, b, g, c, d, e, f, &p1) != false;
}

bool Cmd_381fb0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = 0;
    return Parse(a, b, g, c, d, e, f, &p1) != false;
}

bool Cmd_3571b0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* tmp = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &tmp)) return false;
    *out = 0.0;
    if (c && f && Check_341cb0(f, tmp, 2u)) *out = 1.0;
    return true;
}

bool Cmd_357270(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* tmp = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &tmp)) return false;
    *out = 0.0;
    if (c && f && Check_341cb0(f, tmp, 8u)) *out = 1.0;
    return true;
}

bool Cmd_357330(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* tmp = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &tmp)) return false;
    *out = 0.0;
    if (c && f && Check_341cb0(f, tmp, 4u)) *out = 1.0;
    return true;
}

bool Cmd_3573f0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* tmp = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &tmp)) return false;
    *out = 0.0;
    if (c && f && Check_341cb0(f, tmp, 128u)) *out = 1.0;
    return true;
}

bool Cmd_357660(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* tmp = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &tmp)) return false;
    *out = 0.0;
    if (c && f && Check_341cb0(f, tmp, 16u)) *out = 1.0;
    return true;
}

bool Cmd_357720(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* tmp = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &tmp)) return false;
    *out = 0.0;
    if (c && f && Check_341cb0(f, tmp, 32u)) *out = 1.0;
    return true;
}

bool Cmd_357830(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* tmp = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &tmp)) return false;
    *out = 0.0;
    if (c && f && Check_341cb0(f, tmp, 512u)) *out = 1.0;
    return true;
}

bool Cmd_3578f0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* tmp = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &tmp)) return false;
    *out = 0.0;
    if (c && f && Check_341cb0(f, tmp, 1024u)) *out = 1.0;
    return true;
}

bool Cmd_3579b0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* tmp = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &tmp)) return false;
    *out = 0.0;
    if (c && f && Check_341cb0(f, tmp, 2048u)) *out = 1.0;
    return true;
}

bool Cmd_357ac0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* tmp = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &tmp)) return false;
    *out = 0.0;
    if (c && f && Check_341cb0(f, tmp, 8192u)) *out = 1.0;
    return true;
}

bool Cmd_357b80(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* tmp = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &tmp)) return false;
    *out = 0.0;
    if (c && f && Check_341cb0(f, tmp, 16384u)) *out = 1.0;
    return true;
}

bool Cmd_357c40(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* tmp = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &tmp)) return false;
    *out = 0.0;
    if (c && f && Check_341cb0(f, tmp, 268435456u)) *out = 1.0;
    return true;
}

bool Cmd_357d00(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* tmp = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &tmp)) return false;
    *out = 0.0;
    if (c && f && Check_341cb0(f, tmp, 536870912u)) *out = 1.0;
    return true;
}

bool Cmd_357dc0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* tmp = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &tmp)) return false;
    *out = 0.0;
    if (c && f && Check_341cb0(f, tmp, 1073741824u)) *out = 1.0;
    return true;
}

bool Cmd_357e80(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* tmp = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &tmp)) return false;
    *out = 0.0;
    if (c && f && Check_341cb0(f, tmp, 32768u)) *out = 1.0;
    return true;
}

bool Cmd_357f40(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* tmp = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &tmp)) return false;
    *out = 0.0;
    if (c && f && Check_341cb0(f, tmp, 2u)) *out = 1.0;
    return true;
}

bool Cmd_358000(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* tmp = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &tmp)) return false;
    *out = 0.0;
    if (c && f && Check_341cb0(f, tmp, 8u)) *out = 1.0;
    return true;
}

} // namespace CommandEval_03_ns
