// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1346cd0 LibraryLoader1346cd0::Load
// 0x1347980 LibraryOwner1346cd0::GetSecurityFunctions
// Adapted bodies: none
// held, guard, loaded: GUESS(low); the other names as labelled in the header
#include "LibraryOwner1346cd0.h"

// Returns the library when it is still loaded. Otherwise takes the lock, looks once more, and then loads it; the owner keeps a weak
// reference to the new one. The result is null when the library cannot be loaded.
SharedLibrary1346cd0 LibraryLoader1346cd0::Load()
{
    SharedLibrary1346cd0 held = owner->library.lock();
    if (!held) {
        ScopedLock_13486a0 guard(&owner->loadLock);
        if (owner->library.expired()) {
            held = owner->LoadLibrary1347cd0();
            if (!held) {
                // NOTE: original quirk, the null pointer gets a deleter and an allocator, so a control block is made for it.
                return SharedLibrary1346cd0(nullptr, StdSharedPtr13453e0::Deleter(), StdSharedPtr13453e0::Allocator());
            }
            owner->library = held;
            return held;
        } else {
            return owner->library.lock();
        }
    }
    return held;
}

// Returns the table of security functions. The pointer keeps the library loaded that the functions are in; it is null when the
// library cannot be loaded.
std::shared_ptr<const _SECURITY_FUNCTION_TABLE_A> LibraryOwner1346cd0::GetSecurityFunctions()
{
    SharedLibrary1346cd0 loaded = LibraryLoader1346cd0{ this }.Load();
    if (!loaded) {
        // NOTE: original quirk, as in Load, a control block is made for the null pointer.
        return std::shared_ptr<const _SECURITY_FUNCTION_TABLE_A>(nullptr, StdSharedPtr1345380::Deleter(), StdSharedPtr1345380::Allocator());
    }
    return std::shared_ptr<const _SECURITY_FUNCTION_TABLE_A>(loaded, &securityFunctions);
}
