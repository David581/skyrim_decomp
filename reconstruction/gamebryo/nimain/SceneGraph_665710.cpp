// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x665710 SceneGraph::Function665710
// Adapted bodies: none
#include "SceneGraph_665710.h"

// Clears the one-byte flag at offset 0x149. The owner is kept as SceneGraph, the
// file's class: the function has no calls and no vtable store that point to another class.
void SceneGraph::Function665710()
{
    unk149 = 0;
}
