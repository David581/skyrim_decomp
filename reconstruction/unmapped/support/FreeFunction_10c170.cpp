// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x10c170 _Adjust_manually_vector_aligned
// Adapted bodies: none
#include "FreeFunction_10c170.h"

#include <cstdint>

extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn();

// Adjusts a manually vector-aligned allocation pointer back to its base pointer.
void _Adjust_manually_vector_aligned(void** ptr, std::size_t* bytes)
{
    *bytes += 0x27u;
    const std::uintptr_t aligned = reinterpret_cast<std::uintptr_t>(*ptr);
    void* const original = reinterpret_cast<void**>(*ptr)[-1];
    const std::uintptr_t diff = aligned - reinterpret_cast<std::uintptr_t>(original);
    if (diff >= 8u && diff <= 0x27u) {
        *ptr = original;
        return;
    }
    _invalid_parameter_noinfo_noreturn();
}
