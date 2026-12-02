// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x159f4e0 BSWin32SystemUtility::Function159f4e0
// CI hash: 0x159f4e0 ?Function159f4e0@BSWin32SystemUtility@@QEAAHPEADI@Z
// Adapted bodies: none
#include "BSWin32SystemUtility_159f4e0.h"

// Copies a_size into a local and passes it with a_buffer to GetComputerNameA, returning its result.
// Non-static: the target's first argument register is unused, so the other arguments stay in place.
std::int32_t BSWin32SystemUtility::Function159f4e0(char* a_buffer, std::uint32_t a_size)
{
    std::uint32_t size = a_size;
    return GetComputerNameA(a_buffer, &size);
}
