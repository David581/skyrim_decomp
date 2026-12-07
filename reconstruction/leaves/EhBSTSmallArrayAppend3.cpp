// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from pinned-image container patterns. Adapted bodies: none.
// Container helper callees, strides, offsets and unwind targets: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// BSTSmallArray (in the unit name and comments): GUESS(low); short form of the allocator name on the next line
// BSTSmallArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24); the small-array allocator name the short form comes from
// 0x124abf0 EhBSTSmallArrayAppend3::Host_124abf0::Append
// CI hash: 0x124abf0 ?Append@Host_124abf0@EhBSTSmallArrayAppend3@@QEAAIXZ
// 0x14a1620 EhBSTSmallArrayAppend3::Host_14a1620::Append
// CI hash: 0x14a1620 ?Append@Host_14a1620@EhBSTSmallArrayAppend3@@QEAAIXZ
#include "EhBSTSmallArrayAppend3.h"

// Append slot for 0xa8-byte element in BSTSmallArray (base +0x2a8).
std::uint32_t EhBSTSmallArrayAppend3::Host_124abf0::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 168u);
}

// Append slot for 0x10-byte element in BSTSmallArray (base +0x38).
std::uint32_t EhBSTSmallArrayAppend3::Host_14a1620::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 16u);
}
