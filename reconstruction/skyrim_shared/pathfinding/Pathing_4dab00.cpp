// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x4dab00 Pathing::Function4dab00
// CI hash: 0x4dab00 ?Function4dab00@Pathing@@SAXPEAX0_K@Z
// Adapted bodies: none
#include "Pathing_4dab00.h"

// Passes a_object and the address of a_value to the callee. The first argument is not read.
void Pathing::Function4dab00(void* a_unused, void* a_object, std::uint64_t a_value)
{
    std::uint64_t value = a_value;
    Function4dd150(a_object, &value);
}
