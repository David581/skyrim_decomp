// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x5ca4c0 MagicCaster::Function5ca4c0
// CI hash: 0x5ca4c0 ?Function5ca4c0@MagicCaster@@SA_KPEAX0_N@Z
// Adapted bodies: none
#include "MagicCaster_5ca4c0.h"

// Builds a call record holding a_owner, a zero word and a code, stores a_flag in
// the three-bit kind field, then returns the callee's result.
// The owner is kept as MagicCaster because no vtable or base evidence was found.
std::uintptr_t MagicCaster::Function5ca4c0(void* a_owner, void* /*a_unused*/, bool a_flag)
{
    CallRecord record;
    CallRecord* out = &record;
    out->owner = a_owner;
    out->reserved = 0;
    out->kind = a_flag;
    out->codeLow = 0x0A;
    out->codeHigh = 0xFF;
    return Function5cede0(out);
}
