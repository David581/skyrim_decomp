// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x86f8c0 Function86f8c0
// Adapted bodies: none
#include "FreeFunction_86f8c0.h"

// Advances the counter and dispatches to continue or finish based on TLS context state.
void Function86f8c0(std::uint32_t* counter)
{
    SubCtx86f8c0* sub  = g_tlsCtx86f8c0->unk138;
    std::uint32_t next = *counter + 1u;
    *counter           = next;
    TlsCtx86f8c0* ctx  = g_tlsCtx86f8c0;
    if (ctx->unk148 != 1u && next < sub->unk20) {
        TailContinue86f8c0(ctx, next);
        return;
    }
    TailFinish86f8c0(ctx, next);
}
