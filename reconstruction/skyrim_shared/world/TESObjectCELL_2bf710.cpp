// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x2bf710 TESObjectCELL::Function2bf710
// CI hash: 0x2bf710 ?Function2bf710@TESObjectCELL@@QEAA_K_K@Z
// Adapted bodies: none
#include "TESObjectCELL_2bf710.h"

// Forwards the argument to the helper together with a pointer to the owner field of a
// small context record that also holds the argument's address.
// Owner: kept as TESObjectCELL (the file's class). Nothing in the listing shows another
// owner, and the helper's class is unknown, so no base class is invented.
std::uintptr_t TESObjectCELL::Function2bf710(std::uintptr_t a_arg)
{
    CellCallContext ctx;
    ctx.owner = this;
    ctx.arg = &a_arg;
    return Function2cf4f0(a_arg, &ctx.owner);
}
