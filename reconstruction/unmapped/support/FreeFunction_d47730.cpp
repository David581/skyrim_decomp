// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd47730 Func2_2
// CI hash: 0xd47730 ?Func2_2@@YAIPEBUFunc2_2Source@@PEAX@Z
// Adapted bodies: none
#include "FreeFunction_d47730.h"

// Copies the 16-bit field at offset 08 of the source into a 32-bit local, then passes
// the target, the 16-bit field at offset 0A and the local's address to the callee and
// returns the callee's result.
std::uint32_t Func2_2(const Func2_2Source* a_source, void* a_target)
{
    std::uint32_t value = a_source->field08;
    return Func2_2Callee(a_target, a_source->field0A, &value);
}
