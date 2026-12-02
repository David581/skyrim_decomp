// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec33a0 BSSystemFileStorage::Functionec33a0
// CI hash: 0xec33a0 ?Functionec33a0@BSSystemFileStorage@@QEAAIPEA_K@Z
// Adapted bodies: none
#include "BSSystemFileStorage_ec33a0.h"

// Queries the file size if open, stores the error code in the file flags, and returns 0 on success or 1 on failure.
std::uint32_t BSSystemFileStorage::Functionec33a0(std::uint64_t* a_outSize)
{
    std::uint32_t result = 1;
    if (isOpen) {
        std::uint32_t err = file.DoGetSize(a_outSize);
        file.flags = (file.flags & 0xA0000000u) | err;
        if (err == 0) {
            result = 0;
        }
    }
    return result;
}
