// Source exposure: binary-analysis
// BSPointerHandleCtor_01: GUESS(low); standin BSPointerHandle constructor and setter shard
#pragma once

#include <cstdint>

struct BSPointerHandleCtor_01 {};

namespace BSPointerHandleCtor_01_ns {

struct RefObj { std::uint8_t pad[0x28]; std::uint32_t flags; };
extern std::uint32_t g_invalidHandle;
struct Handle {
    std::uint32_t val;
    Handle() : val(0) {}
    static void Lookup(std::uint32_t* out, RefObj* obj);
    static std::uint32_t Make(RefObj* obj) {
        if (obj && (obj->flags & 0x3FFu) == 0) return g_invalidHandle;
        std::uint32_t tmp;
        Lookup(&tmp, obj);
        return tmp;
    }
    void SetBranch(RefObj* obj) {
        if (obj && (obj->flags & 0x3FFu) == 0) {
            val = g_invalidHandle;
        } else {
            std::uint32_t tmp;
            Lookup(&tmp, obj);
            val = tmp;
        }
    }
};

struct HC_4a5c40 { std::uint8_t flag; std::uint8_t pad[7]; std::uint32_t h8; void Set(RefObj* a); };
struct HC_5dc360 { std::uint64_t pad0; Handle h; void Set(RefObj* a); };
struct HC_7bad70 { std::uint8_t pad[0x10C]; Handle h; void Set(RefObj* a); };
struct HC_7bb140 { std::uint8_t pad[0x108]; Handle h; void Set(RefObj* a); };
struct HC_530a20 { Handle h0; HC_530a20(RefObj* a); };
struct HC_530ae0 { Handle h0; HC_530ae0(RefObj* a); };
struct HC_530b30 { Handle h0; HC_530b30(RefObj* a); };
struct HC_530810 { Handle h0; std::uint32_t pad4; void* f8; HC_530810(RefObj* a, void* b); };
struct HC_530880 { Handle h0; std::uint32_t pad4; void* f8; HC_530880(RefObj* a, void* b); };
struct HC_530590 { void* f0; Handle h8; HC_530590(void* a, RefObj* b); };
struct HC_530350 { Handle h0; std::uint32_t pad4; void* f8; void* f10; HC_530350(RefObj* a, void* b, void* c); };
struct HC_530710 { Handle h0; std::uint32_t pad4; void* f8; void* f10; HC_530710(RefObj* a, void* b, void* c); };
struct HC_530a70 { Handle h0; std::uint32_t f4; HC_530a70(RefObj* a, std::uint32_t b); };
struct HC_530c20 { Handle h0; std::uint32_t pad4; void* f8; void* f10; std::uint32_t f18; HC_530c20(RefObj* a, std::uint32_t b, void* c, void* d); };
struct HC_530780 { Handle h0; Handle h4; HC_530780(RefObj* a, RefObj* b); };
struct HC_5303c0 { void* f0; void* f8; Handle h10; Handle h14; std::uint32_t f18; std::uint32_t f1c; HC_5303c0(void* a, void* b, RefObj* c, RefObj* d, std::uint32_t e, std::uint32_t f); };
struct HC_5308e0 { Handle h0; Handle h4; void* f8; HC_5308e0(RefObj* a, RefObj* b, void* c); };
struct HC_5305f0 { Handle h0; Handle h4; void* f8; void* f10; std::uint32_t f18; HC_5305f0(RefObj* a, void* b, RefObj* c, void* d, std::uint32_t e); };
struct HC_530680 { Handle h0; Handle h4; void* f8; void* f10; std::uint32_t f18; HC_530680(RefObj* a, RefObj* b, void* c, void* d, std::uint32_t e); };
struct HC_817f10 { Handle h0; Handle h4; std::uint16_t f8; std::uint8_t fa; HC_817f10(RefObj* a, RefObj* b); };
struct HC_530450 { void* f0; Handle h8; Handle hc; HC_530450(void* a, RefObj* b, RefObj* c); };
struct HC_5304f0 { void* f0; Handle h8; Handle hc; HC_5304f0(void* a, RefObj* b, RefObj* c); };
struct HC_530b80 { Handle h0; Handle h4; void* f8; std::uint32_t f10; HC_530b80(RefObj* a, RefObj* b, void* c, std::uint32_t d); };
struct HC_530e10 { Handle h0; Handle h4; void* f8; std::uint32_t f10; HC_530e10(RefObj* a, RefObj* b, void* c, std::uint32_t d); };
struct HC_52fd80 { Handle h0; Handle h4; void* f8; std::uint8_t f10; HC_52fd80(RefObj* a, RefObj* b, void* c, std::uint8_t d); };
struct HC_530cd0 { Handle h0; Handle h4; void* f8; std::uint8_t f10; HC_530cd0(RefObj* a, RefObj* b, void* c, std::uint8_t d); };
struct HC_530eb0 { Handle h0; Handle h4; void* f8; void* f10; HC_530eb0(RefObj* a, RefObj* b, void* c, void* d); };
struct HC_52fce0 { Handle h0; Handle h4; void* f8; std::uint32_t f10; std::uint32_t f14; HC_52fce0(RefObj* a, RefObj* b, void* c, std::uint32_t d, std::uint32_t e); };
struct HC_530d70 { Handle h0; Handle h4; void* f8; std::uint32_t f10; std::uint32_t f14; HC_530d70(RefObj* a, RefObj* b, void* c, std::uint32_t d, std::uint32_t e); };
} // namespace BSPointerHandleCtor_01_ns
