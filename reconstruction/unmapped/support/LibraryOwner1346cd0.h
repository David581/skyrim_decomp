// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// LibraryOwner1346cd0, LibraryLoader1346cd0, SharedLibrary1346cd0: GUESS(low) STANDIN; the classes are not identified. The merged Owner_13477c0 may be another partial view of the owner
// GetSecurityFunctions, Load, LoadLibrary1347cd0, owner, library, securityFunctions, loadLock, unk0000, unkB694: GUESS(low)
// HINSTANCE__, _SECURITY_FUNCTION_TABLE_A, bnet::impl::MemoryDeleter, StdSharedPtr1345380, StdSharedPtr13453e0, ScopedLock_13486a0, CriticalSection: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../std/StdSharedPtr1345380.h"
#include "../../std/StdSharedPtr13453e0.h"
#include "FreeFunction_13486a0.h"

class LibraryOwner1346cd0;

// Keeps a library loaded while someone uses it.
using SharedLibrary1346cd0 = std::shared_ptr<StdSharedPtr13453e0::Element>;

// Finds or loads the library with the security functions for an owner.
struct LibraryLoader1346cd0
{
    SharedLibrary1346cd0 Load();  // compared: 0x1346cd0

    LibraryOwner1346cd0* owner;  // 00
};
static_assert(sizeof(LibraryLoader1346cd0) == 0x08, "LibraryLoader1346cd0 size");

// guess: the client of the online service. Only what the functions use is declared.
class LibraryOwner1346cd0
{
public:
    std::shared_ptr<const _SECURITY_FUNCTION_TABLE_A> GetSecurityFunctions();  // compared: 0x1347980

    // guess: loads the library and copies its table to securityFunctions; null when that fails.
    SharedLibrary1346cd0 LoadLibrary1347cd0();  // callee at 0x1347cd0, declared only

    std::uint8_t                                unk0000[0xB680];    // 0000
    std::weak_ptr<StdSharedPtr13453e0::Element> library;            // B680
    _SECURITY_FUNCTION_TABLE_A                  securityFunctions;  // B690
    std::uint8_t                                unkB694[0xFC];      // B694, the rest of the table, of which the merged view has one member
    CriticalSection                             loadLock;           // B790
};
static_assert(offsetof(LibraryOwner1346cd0, library) == 0xB680, "LibraryOwner1346cd0::library offset");
static_assert(offsetof(LibraryOwner1346cd0, securityFunctions) == 0xB690, "LibraryOwner1346cd0::securityFunctions offset");
static_assert(offsetof(LibraryOwner1346cd0, loadLock) == 0xB790, "LibraryOwner1346cd0::loadLock offset");
