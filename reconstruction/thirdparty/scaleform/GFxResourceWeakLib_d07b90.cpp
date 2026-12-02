// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd07b90 GFxResourceWeakLib::Functiond07b90
// CI hash: 0xd07b90 ?Functiond07b90@GFxResourceWeakLib@@QEBA_KXZ
// Adapted bodies: none
#include "GFxResourceWeakLib_d07b90.h"

// Computes a Bernstein hash of the string member's data and XORs it with the signed 32-bit field at offset 0x10.
std::size_t GFxResourceWeakLib::Functiond07b90() const
{
    const auto* desc = reinterpret_cast<const GString::DataDesc*>(
        reinterpret_cast<std::uintptr_t>(keyString.pData) & ~std::uintptr_t(3));
    const std::size_t length = desc->capacity & 0x7FFFFFFFFFFFFFFFull;
    return GString::BernsteinHashFunction(desc->data, length) ^ hashSeed;
}
