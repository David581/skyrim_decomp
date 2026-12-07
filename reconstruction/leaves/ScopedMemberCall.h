// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// g_tlsMemCtx, ScopedMemberCall, ScopedCtx_147420, prev, Mem_eb1120, Call, Mem_14cb210, Mem_14cdb90, Host_1d92f0, unk00, m, Op1d92f0, Host_1f3420, Op1f3420, Host_14b4d10, Op14b4d10, Host_14b4d70, Op14b4d70: GUESS(low) STANDIN; partial stand-in helper layouts and declarations
#pragma once
#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemCtx;

struct ScopedMemberCall {
    struct ScopedCtx_147420 {
        std::uint32_t prev;
        ScopedCtx_147420(std::uint32_t tag) { prev = g_tlsMemCtx; g_tlsMemCtx = tag; }
        ~ScopedCtx_147420() { g_tlsMemCtx = prev; }
    };

    struct Mem_eb1120 {
        void Call(void* a);
    };

    struct Mem_14cb210 {
        void Call(void* a);
    };

    struct Mem_14cdb90 {
        void Call(void* a);
    };

    struct Host_1d92f0 {
        std::uint8_t unk00[0x10];
        Mem_eb1120 m;
        void Op1d92f0(void* a);
    };

    struct Host_1f3420 {
        std::uint8_t unk00[0x8];
        Mem_eb1120 m;
        void Op1f3420(void* a);
    };

    struct Host_14b4d10 {
        std::uint8_t unk00[0x28];
        Mem_14cb210 m;
        void Op14b4d10(void* a);
    };

    struct Host_14b4d70 {
        std::uint8_t unk00[0x28];
        Mem_14cdb90 m;
        void Op14b4d70(void* a);
    };
};
