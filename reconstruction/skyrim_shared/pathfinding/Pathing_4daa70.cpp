// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x4daa70 Pathing::Function4daa70
// CI hash: 0x4daa70 ?Function4daa70@Pathing@@SAXPEAX0_K@Z
// Adapted bodies: none
#include "Pathing_4daa70.h"

// Passes a_object and the address of a_value to the callee. The first argument is not read.
void Pathing::Function4daa70(void* a_unused, void* a_object, std::uint64_t a_value)
{
    std::uint64_t value = a_value;
    Function4dd070(a_object, &value);
}
