// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; allocator name from CrashLogger PDB
// ArrayNewHelperHeap, instance, initState, EnsureInitialized: GUESS(low) STANDIN; stand-in heap namespace and helper members
// ArrayNewHelper: GUESS(low) STANDIN; stand-in helper shard
// 0x3fb810 ArrayNewHelper::Op3fb810
// CI hash: 0x3fb810 ?Op3fb810@ArrayNewHelper@@SAPEAUElem_3fb810@@I@Z
// 0xee97c0 ArrayNewHelper::Opee97c0
// CI hash: 0xee97c0 ?Opee97c0@ArrayNewHelper@@SAPEAUElem_ee97c0@@I@Z
// 0xee9880 ArrayNewHelper::Opee9880
// CI hash: 0xee9880 ?Opee9880@ArrayNewHelper@@SAPEAUElem_ee9880@@I@Z
// 0xeeca10 ArrayNewHelper::Opeeca10
// CI hash: 0xeeca10 ?Opeeca10@ArrayNewHelper@@SAPEAUElem_eeca10@@I@Z
// 0xf13310 ArrayNewHelper::Opf13310
// CI hash: 0xf13310 ?Opf13310@ArrayNewHelper@@SAPEAUElem_f13310@@I@Z
// 0xf53810 ArrayNewHelper::Opf53810
// CI hash: 0xf53810 ?Opf53810@ArrayNewHelper@@SAPEAUElem_f53810@@I@Z
// 0xf6dee0 ArrayNewHelper::Opf6dee0
// CI hash: 0xf6dee0 ?Opf6dee0@ArrayNewHelper@@SAPEAUElem_f6dee0@@I@Z
// 0xf87cd0 ArrayNewHelper::Opf87cd0
// CI hash: 0xf87cd0 ?Opf87cd0@ArrayNewHelper@@SAPEAUElem_f87cd0@@I@Z
// 0xf8de70 ArrayNewHelper::Opf8de70
// CI hash: 0xf8de70 ?Opf8de70@ArrayNewHelper@@SAPEAUElem_f8de70@@I@Z
// 0xf8e750 ArrayNewHelper::Opf8e750
// CI hash: 0xf8e750 ?Opf8e750@ArrayNewHelper@@SAPEAUElem_f8e750@@I@Z
// 0xf8f5d0 ArrayNewHelper::Opf8f5d0
// CI hash: 0xf8f5d0 ?Opf8f5d0@ArrayNewHelper@@SAPEAUElem_f8f5d0@@I@Z
// 0xf90360 ArrayNewHelper::Opf90360
// CI hash: 0xf90360 ?Opf90360@ArrayNewHelper@@SAPEAUElem_f90360@@I@Z
// 0xf909e0 ArrayNewHelper::Opf909e0
// CI hash: 0xf909e0 ?Opf909e0@ArrayNewHelper@@SAPEAUElem_f909e0@@I@Z
// 0xf90fd0 ArrayNewHelper::Opf90fd0
// CI hash: 0xf90fd0 ?Opf90fd0@ArrayNewHelper@@SAPEAUElem_f90fd0@@I@Z
// 0xf91730 ArrayNewHelper::Opf91730
// CI hash: 0xf91730 ?Opf91730@ArrayNewHelper@@SAPEAUElem_f91730@@I@Z
// 0xf91e00 ArrayNewHelper::Opf91e00
// CI hash: 0xf91e00 ?Opf91e00@ArrayNewHelper@@SAPEAUElem_f91e00@@I@Z
// 0xf92470 ArrayNewHelper::Opf92470
// CI hash: 0xf92470 ?Opf92470@ArrayNewHelper@@SAPEAUElem_f92470@@I@Z
// 0xf92b00 ArrayNewHelper::Opf92b00
// CI hash: 0xf92b00 ?Opf92b00@ArrayNewHelper@@SAPEAUElem_f92b00@@I@Z
// 0xf931a0 ArrayNewHelper::Opf931a0
// CI hash: 0xf931a0 ?Opf931a0@ArrayNewHelper@@SAPEAUElem_f931a0@@I@Z
// 0xf938f0 ArrayNewHelper::Opf938f0
// CI hash: 0xf938f0 ?Opf938f0@ArrayNewHelper@@SAPEAUElem_f938f0@@I@Z
// 0xf94270 ArrayNewHelper::Opf94270
// CI hash: 0xf94270 ?Opf94270@ArrayNewHelper@@SAPEAUElem_f94270@@I@Z
// 0xf94ea0 ArrayNewHelper::Opf94ea0
// CI hash: 0xf94ea0 ?Opf94ea0@ArrayNewHelper@@SAPEAUElem_f94ea0@@I@Z
// 0xf96110 ArrayNewHelper::Opf96110
// CI hash: 0xf96110 ?Opf96110@ArrayNewHelper@@SAPEAUElem_f96110@@I@Z
// 0xfb4ef0 ArrayNewHelper::Opfb4ef0
// CI hash: 0xfb4ef0 ?Opfb4ef0@ArrayNewHelper@@SAPEAUElem_fb4ef0@@I@Z
// 0xfb4fb0 ArrayNewHelper::Opfb4fb0
// CI hash: 0xfb4fb0 ?Opfb4fb0@ArrayNewHelper@@SAPEAUElem_fb4fb0@@I@Z
// 0x1084df0 ArrayNewHelper::Op1084df0
// CI hash: 0x1084df0 ?Op1084df0@ArrayNewHelper@@SAPEAUElem_1084df0@@I@Z
// 0x1536790 ArrayNewHelper::Op1536790
// CI hash: 0x1536790 ?Op1536790@ArrayNewHelper@@SAPEAUElem_1536790@@I@Z
#include "ArrayNewHelper.h"

// Allocate and construct array of 0x8-byte elements.
Elem_3fb810* ArrayNewHelper::Op3fb810(std::uint32_t count)
{
    return new Elem_3fb810[count];
}

// Allocate and construct array of 0x8-byte elements.
Elem_ee97c0* ArrayNewHelper::Opee97c0(std::uint32_t count)
{
    return new Elem_ee97c0[count];
}

// Allocate and construct array of 0x8-byte elements.
Elem_ee9880* ArrayNewHelper::Opee9880(std::uint32_t count)
{
    return new Elem_ee9880[count];
}

// Allocate and construct array of 0x8-byte elements.
Elem_eeca10* ArrayNewHelper::Opeeca10(std::uint32_t count)
{
    return new Elem_eeca10[count];
}

// Allocate and construct array of 0x8-byte elements.
Elem_f13310* ArrayNewHelper::Opf13310(std::uint32_t count)
{
    return new Elem_f13310[count];
}

// Allocate and construct array of 0x8-byte elements.
Elem_f53810* ArrayNewHelper::Opf53810(std::uint32_t count)
{
    return new Elem_f53810[count];
}

// Allocate and construct array of 0x58-byte elements.
Elem_f6dee0* ArrayNewHelper::Opf6dee0(std::uint32_t count)
{
    return new Elem_f6dee0[count];
}

// Allocate and construct array of 0x8-byte elements.
Elem_f87cd0* ArrayNewHelper::Opf87cd0(std::uint32_t count)
{
    return new Elem_f87cd0[count];
}

// Allocate and construct array of 0x10-byte elements.
Elem_f8de70* ArrayNewHelper::Opf8de70(std::uint32_t count)
{
    return new Elem_f8de70[count];
}

// Allocate and construct array of 0x40-byte elements.
Elem_f8e750* ArrayNewHelper::Opf8e750(std::uint32_t count)
{
    return new Elem_f8e750[count];
}

// Allocate and construct array of 0x24-byte elements.
Elem_f8f5d0* ArrayNewHelper::Opf8f5d0(std::uint32_t count)
{
    return new Elem_f8f5d0[count];
}

// Allocate and construct array of 0x14-byte elements.
Elem_f90360* ArrayNewHelper::Opf90360(std::uint32_t count)
{
    return new Elem_f90360[count];
}

// Allocate and construct array of 0x8-byte elements.
Elem_f909e0* ArrayNewHelper::Opf909e0(std::uint32_t count)
{
    return new Elem_f909e0[count];
}

// Allocate and construct array of 0x10-byte elements.
Elem_f90fd0* ArrayNewHelper::Opf90fd0(std::uint32_t count)
{
    return new Elem_f90fd0[count];
}

// Allocate and construct array of 0x14-byte elements.
Elem_f91730* ArrayNewHelper::Opf91730(std::uint32_t count)
{
    return new Elem_f91730[count];
}

// Allocate and construct array of 0x8-byte elements.
Elem_f91e00* ArrayNewHelper::Opf91e00(std::uint32_t count)
{
    return new Elem_f91e00[count];
}

// Allocate and construct array of 0x14-byte elements.
Elem_f92470* ArrayNewHelper::Opf92470(std::uint32_t count)
{
    return new Elem_f92470[count];
}

// Allocate and construct array of 0x8-byte elements.
Elem_f92b00* ArrayNewHelper::Opf92b00(std::uint32_t count)
{
    return new Elem_f92b00[count];
}

// Allocate and construct array of 0x10-byte elements.
Elem_f931a0* ArrayNewHelper::Opf931a0(std::uint32_t count)
{
    return new Elem_f931a0[count];
}

// Allocate and construct array of 0x14-byte elements.
Elem_f938f0* ArrayNewHelper::Opf938f0(std::uint32_t count)
{
    return new Elem_f938f0[count];
}

// Allocate and construct array of 0x1c-byte elements.
Elem_f94270* ArrayNewHelper::Opf94270(std::uint32_t count)
{
    return new Elem_f94270[count];
}

// Allocate and construct array of 0x4c-byte elements.
Elem_f94ea0* ArrayNewHelper::Opf94ea0(std::uint32_t count)
{
    return new Elem_f94ea0[count];
}

// Allocate and construct array of 0x40-byte elements.
Elem_f96110* ArrayNewHelper::Opf96110(std::uint32_t count)
{
    return new Elem_f96110[count];
}

// Allocate and construct array of 0x8-byte elements.
Elem_fb4ef0* ArrayNewHelper::Opfb4ef0(std::uint32_t count)
{
    return new Elem_fb4ef0[count];
}

// Allocate and construct array of 0x8-byte elements.
Elem_fb4fb0* ArrayNewHelper::Opfb4fb0(std::uint32_t count)
{
    return new Elem_fb4fb0[count];
}

// Allocate and construct array of 0x10-byte elements.
Elem_1084df0* ArrayNewHelper::Op1084df0(std::uint32_t count)
{
    return new Elem_1084df0[count];
}

// Allocate and construct array of 0x8-byte elements.
Elem_1536790* ArrayNewHelper::Op1536790(std::uint32_t count)
{
    return new Elem_1536790[count];
}

