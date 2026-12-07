// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from pinned-image container patterns. Adapted bodies: none.
// Container helper callees, strides, offsets and unwind targets: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// BSTSmallArray (in the unit name and comments): GUESS(low); short form of the allocator name on the next line
// BSTSmallArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24); the small-array allocator name the short form comes from
// 0x17e350 EhBSTSmallArrayAppend1::Host_17e350::Append
// CI hash: 0x17e350 ?Append@Host_17e350@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x17e390 EhBSTSmallArrayAppend1::Host_17e390::Append
// CI hash: 0x17e390 ?Append@Host_17e390@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x19c580 EhBSTSmallArrayAppend1::Host_19c580::Append
// CI hash: 0x19c580 ?Append@Host_19c580@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x1de510 EhBSTSmallArrayAppend1::Host_1de510::Append
// CI hash: 0x1de510 ?Append@Host_1de510@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x20b830 EhBSTSmallArrayAppend1::Host_20b830::Append
// CI hash: 0x20b830 ?Append@Host_20b830@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x25d830 EhBSTSmallArrayAppend1::Host_25d830::Append
// CI hash: 0x25d830 ?Append@Host_25d830@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x42c0a0 EhBSTSmallArrayAppend1::Host_42c0a0::Append
// CI hash: 0x42c0a0 ?Append@Host_42c0a0@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x4e9e30 EhBSTSmallArrayAppend1::Host_4e9e30::Append
// CI hash: 0x4e9e30 ?Append@Host_4e9e30@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x4e9ef0 EhBSTSmallArrayAppend1::Host_4e9ef0::Append
// CI hash: 0x4e9ef0 ?Append@Host_4e9ef0@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x4ec5f0 EhBSTSmallArrayAppend1::Host_4ec5f0::Append
// CI hash: 0x4ec5f0 ?Append@Host_4ec5f0@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x4f39d0 EhBSTSmallArrayAppend1::Host_4f39d0::Append
// CI hash: 0x4f39d0 ?Append@Host_4f39d0@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x524500 EhBSTSmallArrayAppend1::Host_524500::Append
// CI hash: 0x524500 ?Append@Host_524500@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x527ca0 EhBSTSmallArrayAppend1::Host_527ca0::Append
// CI hash: 0x527ca0 ?Append@Host_527ca0@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x551b00 EhBSTSmallArrayAppend1::Host_551b00::Append
// CI hash: 0x551b00 ?Append@Host_551b00@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x5eb190 EhBSTSmallArrayAppend1::Host_5eb190::Append
// CI hash: 0x5eb190 ?Append@Host_5eb190@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x6bd4c0 EhBSTSmallArrayAppend1::Host_6bd4c0::Append
// CI hash: 0x6bd4c0 ?Append@Host_6bd4c0@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x76a400 EhBSTSmallArrayAppend1::Host_76a400::Append
// CI hash: 0x76a400 ?Append@Host_76a400@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x76a4c0 EhBSTSmallArrayAppend1::Host_76a4c0::Append
// CI hash: 0x76a4c0 ?Append@Host_76a4c0@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x7a22b0 EhBSTSmallArrayAppend1::Host_7a22b0::Append
// CI hash: 0x7a22b0 ?Append@Host_7a22b0@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x7a2300 EhBSTSmallArrayAppend1::Host_7a2300::Append
// CI hash: 0x7a2300 ?Append@Host_7a2300@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x7a2350 EhBSTSmallArrayAppend1::Host_7a2350::Append
// CI hash: 0x7a2350 ?Append@Host_7a2350@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x7a2390 EhBSTSmallArrayAppend1::Host_7a2390::Append
// CI hash: 0x7a2390 ?Append@Host_7a2390@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x7a23e0 EhBSTSmallArrayAppend1::Host_7a23e0::Append
// CI hash: 0x7a23e0 ?Append@Host_7a23e0@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x7a2420 EhBSTSmallArrayAppend1::Host_7a2420::Append
// CI hash: 0x7a2420 ?Append@Host_7a2420@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x7a2460 EhBSTSmallArrayAppend1::Host_7a2460::Append
// CI hash: 0x7a2460 ?Append@Host_7a2460@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x7a24a0 EhBSTSmallArrayAppend1::Host_7a24a0::Append
// CI hash: 0x7a24a0 ?Append@Host_7a24a0@EhBSTSmallArrayAppend1@@QEAAIXZ
// 0x7a24e0 EhBSTSmallArrayAppend1::Host_7a24e0::Append
// CI hash: 0x7a24e0 ?Append@Host_7a24e0@EhBSTSmallArrayAppend1@@QEAAIXZ
#include "EhBSTSmallArrayAppend1.h"

// Append slot for 0x10-byte element in BSTSmallArray (base +0x18).
std::uint32_t EhBSTSmallArrayAppend1::Host_17e350::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 16u);
}

// Append slot for 0x10-byte element in BSTSmallArray (base +0x18).
std::uint32_t EhBSTSmallArrayAppend1::Host_17e390::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 16u);
}

// Append slot for 0x10-byte element in BSTSmallArray (base +0x2a8).
std::uint32_t EhBSTSmallArrayAppend1::Host_19c580::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 16u);
}

// Append slot for 0x8-byte element in BSTSmallArray (base +0x408).
std::uint32_t EhBSTSmallArrayAppend1::Host_1de510::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 8u);
}

// Append slot for 0x10-byte element in BSTSmallArray (base +0x28).
std::uint32_t EhBSTSmallArrayAppend1::Host_20b830::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 16u);
}

// Append slot for 0x10-byte element in BSTSmallArray (base +0x18).
std::uint32_t EhBSTSmallArrayAppend1::Host_25d830::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 16u);
}

// Append slot for 0x10-byte element in BSTSmallArray (base +0x28).
std::uint32_t EhBSTSmallArrayAppend1::Host_42c0a0::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 16u);
}

// Append slot for 0x8-byte element in BSTSmallArray (base +0x20).
std::uint32_t EhBSTSmallArrayAppend1::Host_4e9e30::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 8u);
}

// Append slot for 0x10-byte element in BSTSmallArray (base +0x48).
std::uint32_t EhBSTSmallArrayAppend1::Host_4e9ef0::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 16u);
}

// Append slot for 0x8-byte element in BSTSmallArray (base +0x20).
std::uint32_t EhBSTSmallArrayAppend1::Host_4ec5f0::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 8u);
}

// Append slot for 0x38-byte element in BSTSmallArray (base +0x78).
std::uint32_t EhBSTSmallArrayAppend1::Host_4f39d0::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 56u);
}

// Append slot for 0xc-byte element in BSTSmallArray (base +0x78).
std::uint32_t EhBSTSmallArrayAppend1::Host_524500::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 12u);
}

// Append slot for 0x10-byte element in BSTSmallArray (base +0x18).
std::uint32_t EhBSTSmallArrayAppend1::Host_527ca0::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 16u);
}

// Append slot for 0x18-byte element in BSTSmallArray (base +0x50).
std::uint32_t EhBSTSmallArrayAppend1::Host_551b00::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 24u);
}

// Append slot for 0x8-byte element in BSTSmallArray (base +0x18).
std::uint32_t EhBSTSmallArrayAppend1::Host_5eb190::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 8u);
}

// Append slot for 0x8-byte element in BSTSmallArray (base +0xf8).
std::uint32_t EhBSTSmallArrayAppend1::Host_6bd4c0::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 8u);
}

// Append slot for 0x10-byte element in BSTSmallArray (base +0x28).
std::uint32_t EhBSTSmallArrayAppend1::Host_76a400::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 16u);
}

// Append slot for 0x8-byte element in BSTSmallArray (base +0x28).
std::uint32_t EhBSTSmallArrayAppend1::Host_76a4c0::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 8u);
}

// Append slot for 0x20-byte element in BSTSmallArray (base +0x108).
std::uint32_t EhBSTSmallArrayAppend1::Host_7a22b0::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 32u);
}

// Append slot for 0x20-byte element in BSTSmallArray (base +0x408).
std::uint32_t EhBSTSmallArrayAppend1::Host_7a2300::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 32u);
}

// Append slot for 0x8-byte element in BSTSmallArray (base +0x18).
std::uint32_t EhBSTSmallArrayAppend1::Host_7a2350::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 8u);
}

// Append slot for 0x8-byte element in BSTSmallArray (base +0x108).
std::uint32_t EhBSTSmallArrayAppend1::Host_7a2390::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 8u);
}

// Append slot for 0x8-byte element in BSTSmallArray (base +0x20).
std::uint32_t EhBSTSmallArrayAppend1::Host_7a23e0::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 8u);
}

// Append slot for 0x8-byte element in BSTSmallArray (base +0x28).
std::uint32_t EhBSTSmallArrayAppend1::Host_7a2420::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 8u);
}

// Append slot for 0x8-byte element in BSTSmallArray (base +0x30).
std::uint32_t EhBSTSmallArrayAppend1::Host_7a2460::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 8u);
}

// Append slot for 0x8-byte element in BSTSmallArray (base +0x38).
std::uint32_t EhBSTSmallArrayAppend1::Host_7a24a0::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 8u);
}

// Append slot for 0x8-byte element in BSTSmallArray (base +0x40).
std::uint32_t EhBSTSmallArrayAppend1::Host_7a24e0::Append()
{
    Functor f(this);
    return base.AppendSlot(f, capacityFlags & kSmallArrayCapacityMask, 8u);
}
