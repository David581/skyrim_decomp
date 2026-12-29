// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names through the included headers; the pinned image listing and its exception data).
// Code origin: written from the pinned image listing; the move of MovableFixedVector follows FixedVector13fa000 in the merged unmapped/support/FixedVector13fa000.h, the slots those of CompositeBase130a390 in Object130a390.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1382430 Composite_1382430::Composite_1382430
// CI hash: 0x1382430 ??0Composite_1382430@@QEAA@$$QEAV?$MovableFixedVector@V?$UniquePtr@VPrimaryBase130a390@@@bnet@@$09@@@Z
// Adapted bodies: the move constructor and the move assignment of MovableFixedVector, from FixedVector13fa000 in unmapped/support/FixedVector13fa000.h (this project, CC0-1.0).
#include "Composite_1382430.h"

// noinline: the image calls this instantiation out of line, at 0x1382b50
extern template void bnet::impl::FixedVector<ChildPointer1382430, 10, 1, 1, GrowthAllocator<ChildPointer1382430>>::destroyLocal();
// noinline: the image calls this instantiation out of line, at 0x1382fc0
extern template void std::vector<ChildPointer1382430, GrowthAllocator<ChildPointer1382430>>::clear() noexcept;
// noinline: the image calls this instantiation out of line, at 0x1382f20
extern template void std::vector<ChildPointer1382430, GrowthAllocator<ChildPointer1382430>>::_Tidy();

// Starts as a job that has neither ended nor been cancelled, and takes over the children of the list.
Composite_1382430::Composite_1382430(Children1382430&& a_children) :
    children(std::move(a_children))
{
}
