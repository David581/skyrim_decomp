// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6656e0 SceneGraph::Function6656e0
// Adapted bodies: none
#include "SceneGraph_6656e0.h"

// Clears the flag at offset 0x148. No PDB name or vtable evidence points to another owner,
// so the file's class is kept.
void SceneGraph::Function6656e0()
{
    unk148 = false;
}
