// Source exposure: mixed (compared functions from the pinned image; through bscore/BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers, all labelled there).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in bscore/BSTScatterTable.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3255b0 BSTScatterTable<InlineTableTraits<Value3255b0, 8>>::Rehash
// CI hash: 0x3255b0 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue3255b0@@$07@@@@QEAAXXZ
// 0x32cac0 BSTScatterTable<InlineTableTraits<Value32cac0, 8>>::Rehash
// CI hash: 0x32cac0 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue32cac0@@$07@@@@QEAAXXZ
// 0x4e09a0 BSTScatterTable<InlineTableTraits<Value4e09a0, 64>>::Rehash
// CI hash: 0x4e09a0 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue4e09a0@@$0EA@@@@@QEAAXXZ
// 0x4e20a0 BSTScatterTable<InlineTableTraits<Value4e20a0, 64>>::Rehash
// CI hash: 0x4e20a0 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue4e20a0@@$0EA@@@@@QEAAXXZ
// 0x4e2d70 BSTScatterTable<InlineTableTraits<Value4e2d70, 64>>::Rehash
// CI hash: 0x4e2d70 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue4e2d70@@$0EA@@@@@QEAAXXZ
// 0x4e3640 BSTScatterTable<InlineTableTraits<Value4e3640, 64>>::Rehash
// CI hash: 0x4e3640 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue4e3640@@$0EA@@@@@QEAAXXZ
// 0x4f3bd0 BSTScatterTable<InlineTableTraits<Value4f3bd0, 32>>::Rehash
// CI hash: 0x4f3bd0 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue4f3bd0@@$0CA@@@@@QEAAXXZ
// 0x6c1f70 BSTScatterTable<InlineTableTraits<Value6c1f70, 16>>::Rehash
// CI hash: 0x6c1f70 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue6c1f70@@$0BA@@@@@QEAAXXZ
// 0x73de90 BSTScatterTable<InlineTableTraits<Value73de90, 8>>::Rehash
// CI hash: 0x73de90 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue73de90@@$07@@@@QEAAXXZ
// 0x792f10 BSTScatterTable<InlineTableTraits<Value792f10, 64>>::Rehash
// CI hash: 0x792f10 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue792f10@@$0EA@@@@@QEAAXXZ
// 0x7a6ed0 BSTScatterTable<InlineTableTraits<Value7a6ed0, 64>>::Rehash
// CI hash: 0x7a6ed0 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue7a6ed0@@$0EA@@@@@QEAAXXZ
// 0x80dd40 BSTScatterTable<InlineTableTraits<Value80dd40, 256>>::Rehash
// CI hash: 0x80dd40 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue80dd40@@$0BAA@@@@@QEAAXXZ
// 0x11dcc00 BSTScatterTable<InlineTableTraits<Value11dcc00, 64>>::Rehash
// CI hash: 0x11dcc00 ?Rehash@?$BSTScatterTable@U?$InlineTableTraits@UValue11dcc00@@$0EA@@@@@QEAAXXZ
// Adapted bodies: none; the body is the merged template's.
// Labels: in the header of this unit.
#include "InlineScatterTable_3255b0.h"

// Each gives its table the entries inside it as its block, with all of them free.
// NOTE: original hands out the same block again, so on a table already in use it would free every entry before it looks at the old ones.
template void BSTScatterTable<InlineTableTraits<Value3255b0, 8>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value32cac0, 8>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value4e09a0, 64>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value4e20a0, 64>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value4e2d70, 64>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value4e3640, 64>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value4f3bd0, 32>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value6c1f70, 16>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value73de90, 8>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value792f10, 64>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value7a6ed0, 64>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value80dd40, 256>>::Rehash();
template void BSTScatterTable<InlineTableTraits<Value11dcc00, 64>>::Rehash();
