// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xbd3b40 BShkbAnimationGraph::Functionbd3b40
// CI hash: 0xbd3b40 ?Functionbd3b40@BShkbAnimationGraph@@QEAAX_K@Z
// Adapted bodies: none
#include "BShkbAnimationGraph_bd3b40.h"

// Stores a_value in the field at offset 0x238. The owner stays the file's class:
// the listing shows no vtable, callee or PDB fact that names another owner.
void BShkbAnimationGraph::Functionbd3b40(std::uint64_t a_value)
{
    unk238 = a_value;
}
