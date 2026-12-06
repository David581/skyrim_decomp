// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// ScriptParseCommands_02: GUESS(low); standin Script::ParseParameters object command handler shard
// 0x34d790 ScriptParseCommands_02_ns::Cmd_34d790
// CI hash: 0x34d790 ?Cmd_34d790@ScriptParseCommands_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x356070 ScriptParseCommands_02_ns::Cmd_356070
// CI hash: 0x356070 ?Cmd_356070@ScriptParseCommands_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x35d110 ScriptParseCommands_02_ns::Cmd_35d110
// CI hash: 0x35d110 ?Cmd_35d110@ScriptParseCommands_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x35d2f0 ScriptParseCommands_02_ns::Cmd_35d2f0
// CI hash: 0x35d2f0 ?Cmd_35d2f0@ScriptParseCommands_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x35f100 ScriptParseCommands_02_ns::Cmd_35f100
// CI hash: 0x35f100 ?Cmd_35f100@ScriptParseCommands_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x364410 ScriptParseCommands_02_ns::Cmd_364410
// CI hash: 0x364410 ?Cmd_364410@ScriptParseCommands_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x364970 ScriptParseCommands_02_ns::Cmd_364970
// CI hash: 0x364970 ?Cmd_364970@ScriptParseCommands_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x36ede0 ScriptParseCommands_02_ns::Cmd_36ede0
// CI hash: 0x36ede0 ?Cmd_36ede0@ScriptParseCommands_02_ns@@YA_NPEAX00000PEAN0@Z
// 0x377420 ScriptParseCommands_02_ns::Cmd_377420
// CI hash: 0x377420 ?Cmd_377420@ScriptParseCommands_02_ns@@YA_NPEAX00000PEAN0@Z

#include "ScriptParseCommands_02.h"

namespace ScriptParseCommands_02_ns {

bool Cmd_34d790(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    void* p1 = nullptr;
    std::uint32_t p2 = 0;
    std::uint32_t outVal;
    if (!Parse(a, b, g, c, d, e, f, &p1, &p2)) return false;
    if (c) {
        auto* obj = static_cast<RefObj*>(c);
        obj->VFunc2B0(&outVal, p1, p2, 3u, nullptr, nullptr, nullptr, nullptr);
    }
    return true;
}

bool Cmd_356070(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    FormWithData* form = nullptr;
    if (!Parse(a, b, g, c, d, e, f, &form)) return false;
    if (form) form->data->flags |= 1u;
    return true;
}

bool Cmd_35d110(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t idx = 0;
    float val = 0.0f;
    if (!Parse(a, b, g, c, d, e, f, &idx, &val)) return false;
    if (val > 0.0f) g_player->VFunc7B8(idx, val, 0u, 0u);
    return true;
}

bool Cmd_35d2f0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t v = 0;
    if (!Parse(a, b, g, c, d, e, f, &v)) return false;
    if (!v) g_player->flagsBE9 &= ~0x10u;
    else g_player->flagsBE9 |= 0x10u;
    return true;
}

bool Cmd_35f100(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::int32_t v = 0;
    if (!Parse(a, b, g, c, d, e, f, &v)) return false;
    std::uint8_t cur = g_player->flagsBE8;
    g_player->flagsBE8 = static_cast<std::uint8_t>((cur & ~8u) | (v > 0 ? 8u : 0u));
    return true;
}

bool Cmd_364410(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    FormD8* form = nullptr;
    float val = 0.0f;
    if (!Parse(a, b, g, c, d, e, f, &form, &val)) return false;
    if (form) {
        form->fD8 = val;
        form->AddChange(4u);
    }
    return true;
}

bool Cmd_364970(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    Form32* form = nullptr;
    std::uint32_t val = 0;
    if (!Parse(a, b, g, c, d, e, f, &form, &val)) return false;
    if (form) {
        std::uint8_t fl = form->flags32;
        if (!val) fl |= 1u; else fl &= ~1u;
        form->flags32 = fl;
        form->AddChange(2u);
    }
    return true;
}

bool Cmd_36ede0(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    char buf[0x200];
    buf[0] = 0;
    if (a && !Parse(a, b, g, c, d, e, f, buf)) return false;
    ToggleTarget* tgt = *g_mgr_33d40a0->p28;
    tgt->flag8 = !tgt->IsEnabled();
    return true;
}

bool Cmd_377420(void* a, void* b, void* c, void* d, void* e, void* f, double* out, void* g) {
    std::uint32_t p1 = 0;
    std::uint32_t p2 = 0;
    std::uint32_t p3 = 0;
    if (!Parse(a, b, g, c, d, e, f, &p1, &p2, &p3)) return false;
    bool b3 = (p3 != 0);
    bool b2 = (p2 != 0);
    bool b1 = (p1 != 0);
    std::uint8_t cur = g_player->flagsB12;
    if (b1) cur |= 1u; else cur &= ~1u;
    cur = b2 ? static_cast<std::uint8_t>(cur | 2u) : static_cast<std::uint8_t>(cur & ~2u);
    cur = b3 ? static_cast<std::uint8_t>(cur | 4u) : static_cast<std::uint8_t>(cur & ~4u);
    g_player->flagsB12 = cur;
    return true;
}

} // namespace ScriptParseCommands_02_ns
