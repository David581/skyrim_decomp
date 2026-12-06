// Source exposure: binary-analysis (the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: twin of the matched 0x1115b0 (reconstruction/unmapped/support/TreeKey1115b0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0xa7f720 std::_Tree::_Rrotate
// CI hash: 0xa7f720 ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@UTreeKeya7f720@@@std@@@std@@QEAAXPEAU?$_Tree_node@UTreeKeya7f720@@PEAX@2@@Z
// Adapted bodies: none.
#include "TreeKeya7f720.h"

using TreeVala7f720 = std::_Tree_val<std::_Tree_simple_types<TreeKeya7f720>>;
template void TreeVala7f720::_Rrotate(TreeVala7f720::_Nodeptr);
