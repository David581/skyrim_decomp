// Source exposure: binary-analysis from the pinned image listing.
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab0710 Functionab0710
// Adapted bodies: none
#include "FreeFunction_ab0710.h"

// Forwards a nonzero request to the current TLS handler, otherwise returns the second argument.
std::uint32_t Functionab0710(std::uint64_t a_arg1, std::uint32_t a_arg2)
{
    if (a_arg1 != 0) {
        TlsData* data = static_cast<TlsData*>(TlsGetValue(g_tlsIndex));
        return data->handler->Vfunc9(a_arg1, a_arg2);
    }
    return a_arg2;
}
