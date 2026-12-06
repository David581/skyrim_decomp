// Source exposure: binary-analysis (the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: twin of the matched 0x1115b0 (reconstruction/unmapped/support/TreeKey1115b0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x58fce0 std::_Tree::_Rrotate
// CI hash: 0x58fce0 ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@UTreeKey58fce0@@@std@@@std@@QEAAXPEAU?$_Tree_node@UTreeKey58fce0@@PEAX@2@@Z
// Adapted bodies: none.
#include "TreeKey58fce0.h"

using TreeVal58fce0 = std::_Tree_val<std::_Tree_simple_types<TreeKey58fce0>>;
template void TreeVal58fce0::_Rrotate(TreeVal58fce0::_Nodeptr);
