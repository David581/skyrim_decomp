// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5360c0 BGSStoryManagerEventNode::~BGSStoryManagerEventNode
// CI hash: 0x5360c0 ??1BGSStoryManagerEventNode@@UEAA@XZ
// Adapted bodies: none
#include "BGSStoryManagerNodeBase_5360c0.h"

// Owner is BGSStoryManagerEventNode (not BGSStoryManagerNodeBase): it installs its vtable,
// clears node data, and tail-calls BGSStoryManagerBranchNode's destructor (the PDB mislabels
// both destructors as ctors).
BGSStoryManagerEventNode::~BGSStoryManagerEventNode() {
    ClearData();
}
