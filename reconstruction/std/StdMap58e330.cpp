// Source exposure: mixed (the pinned image, this project's StdMapa79c70 and StdMap12b3030, CrashLogger PDB boundary).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// The PDB ends this function earlier. The comparison covers the full pinned inventory range.
// Code origin: narrowed this project's StdMap58e330 instantiation to the insertion member as in StdMapa79c70.
// StdMap58e330, Map58e330, Tree58e330: GUESS(low) STANDIN
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the existing instantiation from std/StdMap12b3030 (0x12b3030) with a different element size.
// 0x58e330 std::_Tree<>::_Insert_at
// CI hash: 0x58e330 ??$_Insert_at@AEBU?$pair@$$CBUStdMap58e330@@U1@@std@@PEAU?$_Tree_node@U?$pair@$$CBUStdMap58e330@@U1@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UStdMap58e330@@U1@U?$less@UStdMap58e330@@@std@@V?$allocator@U?$pair@$$CBUStdMap58e330@@U1@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUStdMap58e330@@U1@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBUStdMap58e330@@U1@@std@@PEAX@1@AEBU?$pair@$$CBUStdMap58e330@@U1@@1@1@Z
#include "StdMap58e330.h"

using Map58e330 = std::map<StdMap58e330, StdMap58e330>;
using Tree58e330 = Map58e330::_Mybase;

// Link the node at the chosen position, rebalance the tree and return the new iterator.
template Tree58e330::iterator Tree58e330::_Insert_at<const Map58e330::value_type&, Tree58e330::_Nodeptr>(
    bool,
    Tree58e330::_Nodeptr,
    const Map58e330::value_type&,
    Tree58e330::_Nodeptr);
