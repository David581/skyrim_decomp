// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0xffffd0 Arr_ffffd0::Opffffd0
// CI hash: 0xffffd0 ?Opffffd0@Arr_ffffd0@@QEAA_NI@Z
// 0x11c7100 Arr_11c7100::Op11c7100
// CI hash: 0x11c7100 ?Op11c7100@Arr_11c7100@@QEAA_NI@Z
// 0x124ad50 Arr_124ad50::Op124ad50
// CI hash: 0x124ad50 ?Op124ad50@Arr_124ad50@@QEAA_NI@Z
#include "BSTArrayResize2.h"

// Resize heap array capacity for 0x10-byte elements.
bool Arr_ffffd0::Opffffd0(std::uint32_t newCap)
{
    Functor_ffffd0 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x10u);
}

// Resize scrap array capacity for 0x28-byte elements.
bool Arr_11c7100::Op11c7100(std::uint32_t newCap)
{
    Functor_11c7100 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x28u);
}

// Resize scrap array capacity for 0x10-byte elements.
bool Arr_124ad50::Op124ad50(std::uint32_t newCap)
{
    Functor_124ad50 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x10u);
}

