// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x2164e0 Arr_2164e0::Op2164e0
// CI hash: 0x2164e0 ?Op2164e0@Arr_2164e0@@QEAA_NI@Z
// 0x3cca50 Arr_3cca50::Op3cca50
// CI hash: 0x3cca50 ?Op3cca50@Arr_3cca50@@QEAA_NI@Z
// 0x3ebe30 Arr_3ebe30::Op3ebe30
// CI hash: 0x3ebe30 ?Op3ebe30@Arr_3ebe30@@QEAA_NI@Z
// 0x4534e0 Arr_4534e0::Op4534e0
// CI hash: 0x4534e0 ?Op4534e0@Arr_4534e0@@QEAA_NI@Z
// 0x48d2a0 Arr_48d2a0::Op48d2a0
// CI hash: 0x48d2a0 ?Op48d2a0@Arr_48d2a0@@QEAA_NI@Z
// 0x4c3a00 Arr_4c3a00::Op4c3a00
// CI hash: 0x4c3a00 ?Op4c3a00@Arr_4c3a00@@QEAA_NI@Z
// 0x4df810 Arr_4df810::Op4df810
// CI hash: 0x4df810 ?Op4df810@Arr_4df810@@QEAA_NI@Z
// 0x4df860 Arr_4df860::Op4df860
// CI hash: 0x4df860 ?Op4df860@Arr_4df860@@QEAA_NI@Z
// 0x4df8b0 Arr_4df8b0::Op4df8b0
// CI hash: 0x4df8b0 ?Op4df8b0@Arr_4df8b0@@QEAA_NI@Z
// 0x585ca0 Arr_585ca0::Op585ca0
// CI hash: 0x585ca0 ?Op585ca0@Arr_585ca0@@QEAA_NI@Z
// 0x71e740 Arr_71e740::Op71e740
// CI hash: 0x71e740 ?Op71e740@Arr_71e740@@QEAA_NI@Z
// 0x79aca0 Arr_79aca0::Op79aca0
// CI hash: 0x79aca0 ?Op79aca0@Arr_79aca0@@QEAA_NI@Z
// 0x812cf0 Arr_812cf0::Op812cf0
// CI hash: 0x812cf0 ?Op812cf0@Arr_812cf0@@QEAA_NI@Z
// 0x82bf40 Arr_82bf40::Op82bf40
// CI hash: 0x82bf40 ?Op82bf40@Arr_82bf40@@QEAA_NI@Z
// 0x8614d0 Arr_8614d0::Op8614d0
// CI hash: 0x8614d0 ?Op8614d0@Arr_8614d0@@QEAA_NI@Z
// 0x861520 Arr_861520::Op861520
// CI hash: 0x861520 ?Op861520@Arr_861520@@QEAA_NI@Z
// 0x861570 Arr_861570::Op861570
// CI hash: 0x861570 ?Op861570@Arr_861570@@QEAA_NI@Z
// 0x865df0 Arr_865df0::Op865df0
// CI hash: 0x865df0 ?Op865df0@Arr_865df0@@QEAA_NI@Z
// 0x8729b0 Arr_8729b0::Op8729b0
// CI hash: 0x8729b0 ?Op8729b0@Arr_8729b0@@QEAA_NI@Z
// 0x90d630 Arr_90d630::Op90d630
// CI hash: 0x90d630 ?Op90d630@Arr_90d630@@QEAA_NI@Z
// 0x923cf0 Arr_923cf0::Op923cf0
// CI hash: 0x923cf0 ?Op923cf0@Arr_923cf0@@QEAA_NI@Z
// 0x923d40 Arr_923d40::Op923d40
// CI hash: 0x923d40 ?Op923d40@Arr_923d40@@QEAA_NI@Z
// 0x987a70 Arr_987a70::Op987a70
// CI hash: 0x987a70 ?Op987a70@Arr_987a70@@QEAA_NI@Z
#include "BSTArrayResize1.h"

// Resize heap array capacity for 0x40-byte elements.
bool Arr_2164e0::Op2164e0(std::uint32_t newCap)
{
    Functor_2164e0 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x40u);
}

// Resize scrap array capacity for 0x8-byte elements.
bool Arr_3cca50::Op3cca50(std::uint32_t newCap)
{
    Functor_3cca50 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x8u);
}

// Resize scrap array capacity for 0x10-byte elements.
bool Arr_3ebe30::Op3ebe30(std::uint32_t newCap)
{
    Functor_3ebe30 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x10u);
}

// Resize heap array capacity for 0x30-byte elements.
bool Arr_4534e0::Op4534e0(std::uint32_t newCap)
{
    Functor_4534e0 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x30u);
}

// Resize heap array capacity for 0x10-byte elements.
bool Arr_48d2a0::Op48d2a0(std::uint32_t newCap)
{
    Functor_48d2a0 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x10u);
}

// Resize scrap array capacity for 0x4-byte elements.
bool Arr_4c3a00::Op4c3a00(std::uint32_t newCap)
{
    Functor_4c3a00 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x4u);
}

// Resize scrap array capacity for 0x4-byte elements.
bool Arr_4df810::Op4df810(std::uint32_t newCap)
{
    Functor_4df810 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x4u);
}

// Resize scrap array capacity for 0x8-byte elements.
bool Arr_4df860::Op4df860(std::uint32_t newCap)
{
    Functor_4df860 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x8u);
}

// Resize scrap array capacity for 0x68-byte elements.
bool Arr_4df8b0::Op4df8b0(std::uint32_t newCap)
{
    Functor_4df8b0 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x68u);
}

// Resize heap array capacity for 0x2a8-byte elements.
bool Arr_585ca0::Op585ca0(std::uint32_t newCap)
{
    Functor_585ca0 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x2a8u);
}

// Resize heap array capacity for 0x10-byte elements.
bool Arr_71e740::Op71e740(std::uint32_t newCap)
{
    Functor_71e740 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x10u);
}

// Resize scrap array capacity for 0x8-byte elements.
bool Arr_79aca0::Op79aca0(std::uint32_t newCap)
{
    Functor_79aca0 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x8u);
}

// Resize heap array capacity for 0x10-byte elements.
bool Arr_812cf0::Op812cf0(std::uint32_t newCap)
{
    Functor_812cf0 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x10u);
}

// Resize scrap array capacity for 0x10-byte elements.
bool Arr_82bf40::Op82bf40(std::uint32_t newCap)
{
    Functor_82bf40 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x10u);
}

// Resize heap array capacity for 0x4-byte elements.
bool Arr_8614d0::Op8614d0(std::uint32_t newCap)
{
    Functor_8614d0 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x4u);
}

// Resize scrap array capacity for 0x8-byte elements.
bool Arr_861520::Op861520(std::uint32_t newCap)
{
    Functor_861520 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x8u);
}

// Resize heap array capacity for 0x18-byte elements.
bool Arr_861570::Op861570(std::uint32_t newCap)
{
    Functor_861570 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x18u);
}

// Resize scrap array capacity for 0x8-byte elements.
bool Arr_865df0::Op865df0(std::uint32_t newCap)
{
    Functor_865df0 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x8u);
}

// Resize heap array capacity for 0x10-byte elements.
bool Arr_8729b0::Op8729b0(std::uint32_t newCap)
{
    Functor_8729b0 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x10u);
}

// Resize heap array capacity for 0x4-byte elements.
bool Arr_90d630::Op90d630(std::uint32_t newCap)
{
    Functor_90d630 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x4u);
}

// Resize scrap array capacity for 0x8-byte elements.
bool Arr_923cf0::Op923cf0(std::uint32_t newCap)
{
    Functor_923cf0 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x8u);
}

// Resize heap array capacity for 0x10-byte elements.
bool Arr_923d40::Op923d40(std::uint32_t newCap)
{
    Functor_923d40 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x10u);
}

// Resize heap array capacity for 0x4-byte elements.
bool Arr_987a70::Op987a70(std::uint32_t newCap)
{
    Functor_987a70 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x4u);
}

