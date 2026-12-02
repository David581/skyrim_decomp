// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xeba9d0 Archive::Functioneba9d0
// CI hash: 0xeba9d0 ?Functioneba9d0@Archive@@QEAAX_K@Z
// Adapted bodies: none
#include "Archive_eba9d0.h"

std::uint32_t Archive::sGlobalFlags;

// Forwards the argument to virtual slot 6 together with the global flag word.
// Owner kept as Archive: no PDB or vtable evidence points to another class.
void Archive::Functioneba9d0(std::uint64_t a_param2)
{
    VirtualSlot06(a_param2, sGlobalFlags);
}
