// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// ScriptParseCommands_01: GUESS(low); standin Script::ParseParameters command handler shard
// 0x350db0 ScriptParseCommands_01_ns::Cmd_350db0
// CI hash: 0x350db0 ?Cmd_350db0@ScriptParseCommands_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x363670 ScriptParseCommands_01_ns::Cmd_363670
// CI hash: 0x363670 ?Cmd_363670@ScriptParseCommands_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x3778c0 ScriptParseCommands_01_ns::Cmd_3778c0
// CI hash: 0x3778c0 ?Cmd_3778c0@ScriptParseCommands_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x377940 ScriptParseCommands_01_ns::Cmd_377940
// CI hash: 0x377940 ?Cmd_377940@ScriptParseCommands_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x378ce0 ScriptParseCommands_01_ns::Cmd_378ce0
// CI hash: 0x378ce0 ?Cmd_378ce0@ScriptParseCommands_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x37a200 ScriptParseCommands_01_ns::Cmd_37a200
// CI hash: 0x37a200 ?Cmd_37a200@ScriptParseCommands_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x37a270 ScriptParseCommands_01_ns::Cmd_37a270
// CI hash: 0x37a270 ?Cmd_37a270@ScriptParseCommands_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x37a930 ScriptParseCommands_01_ns::Cmd_37a930
// CI hash: 0x37a930 ?Cmd_37a930@ScriptParseCommands_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x37acb0 ScriptParseCommands_01_ns::Cmd_37acb0
// CI hash: 0x37acb0 ?Cmd_37acb0@ScriptParseCommands_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x35e730 ScriptParseCommands_01_ns::Cmd_35e730
// CI hash: 0x35e730 ?Cmd_35e730@ScriptParseCommands_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x35e7a0 ScriptParseCommands_01_ns::Cmd_35e7a0
// CI hash: 0x35e7a0 ?Cmd_35e7a0@ScriptParseCommands_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x372d90 ScriptParseCommands_01_ns::Cmd_372d90
// CI hash: 0x372d90 ?Cmd_372d90@ScriptParseCommands_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x377850 ScriptParseCommands_01_ns::Cmd_377850
// CI hash: 0x377850 ?Cmd_377850@ScriptParseCommands_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x377ee0 ScriptParseCommands_01_ns::Cmd_377ee0
// CI hash: 0x377ee0 ?Cmd_377ee0@ScriptParseCommands_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x378ae0 ScriptParseCommands_01_ns::Cmd_378ae0
// CI hash: 0x378ae0 ?Cmd_378ae0@ScriptParseCommands_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x378b50 ScriptParseCommands_01_ns::Cmd_378b50
// CI hash: 0x378b50 ?Cmd_378b50@ScriptParseCommands_01_ns@@YA_NPEAX00000PEAN0@Z
// 0x37ac30 ScriptParseCommands_01_ns::Cmd_37ac30
// CI hash: 0x37ac30 ?Cmd_37ac30@ScriptParseCommands_01_ns@@YA_NPEAX00000PEAN0@Z

#include "ScriptParseCommands_01.h"

namespace ScriptParseCommands_01_ns {

bool Cmd_350db0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    int p1;
    int p2 = 0;
    int p3 = 0;
    return Parse(a, b, g, c, d, e, f, &p1, &p2, &p3) != false;
}

bool Cmd_363670(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    char buf[0x200];
    void* p2 = nullptr;
    return Parse(a, b, g, c, d, e, f, buf, &p2) != false;
}

bool Cmd_3778c0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    float v = 0.0f;
    return Parse(a, b, g, c, d, e, f, &v) != false;
}

bool Cmd_377940(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    char buf[0x200];
    Parse(a, b, g, c, d, e, f, buf);
    return true;
}

bool Cmd_378ce0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    char buf[260];
    return Parse(a, b, g, c, d, e, f, buf) != false;
}

bool Cmd_37a200(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    int p2 = 0;
    int p3 = 0;
    Parse(a, b, g, c, d, e, f, &p1, &p2, &p3);
    return true;
}

bool Cmd_37a270(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    int p2 = 0;
    Parse(a, b, g, c, d, e, f, &p1, &p2);
    return true;
}

bool Cmd_37a930(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    int p1 = 0;
    int p2 = 0x18;
    return Parse(a, b, g, c, d, e, f, &p1, &p2) != false;
}

bool Cmd_37acb0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    Parse(a, b, g, c, d, e, f, &p1);
    return true;
}

bool Cmd_35e730(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    int v = 0;
    if (!Parse(a, b, g, c, d, e, f, &v)) return false;
    g_flag_3242770 = (v != 0);
    return true;
}

bool Cmd_35e7a0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    int v = 0;
    if (!Parse(a, b, g, c, d, e, f, &v)) return false;
    g_flag_3337a08 = (v != 0);
    return true;
}

bool Cmd_372d90(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    float v;
    if (!Parse(a, b, g, c, d, e, f, &v)) return false;
    g_f_20ba1f8 = v;
    return true;
}

bool Cmd_377850(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    float v = 0.0f;
    if (!Parse(a, b, g, c, d, e, f, &v)) return false;
    g_f_20d0348 = v;
    return true;
}

bool Cmd_377ee0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    int v = -1;
    if (!Parse(a, b, g, c, d, e, f, &v)) return false;
    if (v == 0) { g_flag_207b7e0 = false; return true; }
    if (v == 1) g_flag_207b7e0 = true;
    return true;
}

bool Cmd_378ae0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t v = 0;
    if (!Parse(a, b, g, c, d, e, f, &v) || v > 0xFFFFu) return false;
    g_u16_20cf408 = static_cast<std::uint16_t>(v);
    return true;
}

bool Cmd_378b50(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t v = 0;
    if (!Parse(a, b, g, c, d, e, f, &v) || v > 0xFFFFu) return false;
    g_u16_20cfa68 = static_cast<std::uint16_t>(v);
    return true;
}

bool Cmd_37ac30(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    float v = 0.0f;
    if (!Parse(a, b, g, c, d, e, f, &v)) return false;
    g_f_20d694c = 1.0f / v;
    return true;
}

} // namespace ScriptParseCommands_01_ns
