// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function86f8c0, SubCtx86f8c0, TlsCtx86f8c0, g_tlsCtx86f8c0, TailContinue86f8c0, TailFinish86f8c0, unk00, unk20, unk138, unk140, unk148: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct SubCtx86f8c0 {
    std::uint8_t  unk00[0x20];
    std::uint32_t unk20;
};

struct TlsCtx86f8c0 {
    std::uint8_t  unk00[0x138];
    SubCtx86f8c0* unk138;
    std::uint8_t  unk140[0x8];
    std::uint32_t unk148;
};

static_assert(offsetof(SubCtx86f8c0, unk20) == 0x20, "unk20 sits at 0x20");
static_assert(offsetof(TlsCtx86f8c0, unk138) == 0x138, "unk138 sits at 0x138");
static_assert(offsetof(TlsCtx86f8c0, unk148) == 0x148, "unk148 sits at 0x148");

extern __declspec(thread) TlsCtx86f8c0* g_tlsCtx86f8c0;
void TailContinue86f8c0(TlsCtx86f8c0* ctx, std::uint32_t index);
void TailFinish86f8c0(TlsCtx86f8c0* ctx, std::uint32_t index);

// Advances the counter and dispatches to continue or finish based on TLS context state.
void Function86f8c0(std::uint32_t* counter);  // compared: 0x86f8c0
