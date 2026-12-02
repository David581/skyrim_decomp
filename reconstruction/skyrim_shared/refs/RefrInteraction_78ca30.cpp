// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x78ca30 RefrInteraction::Function78ca30
// CI hash: 0x78ca30 ?Function78ca30@RefrInteraction@@SAPEAIPEAXPEAI@Z
// Adapted bodies: none
#include "RefrInteraction_78ca30.h"

// Owner: no PDB, callee or vtable evidence shows another owner, so the file's class is kept.
// Stores the global value into the caller's output slot and returns that slot. The first argument is unused.
std::uint32_t* RefrInteraction::Function78ca30(void* a_unused, std::uint32_t* a_out)
{
    *a_out = g_refrInteractionValue;
    return a_out;
}
