// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; one more explicit instantiation of the compiler's standard header template. Stamped as a twin of exemplar 0x12b3030 (std/StdMap12b3030). Loose twin: element size and the constants that follow it differ from the exemplar and follow this function's code.
// guess: the element type is unknown; StdMap1303010 is a placeholder for it.
// StdMap1303010: GUESS(low) STANDIN
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1303010 std::_Tree<>::_Insert_at
// CI hash: 0x1303010 ??$_Insert_at@AEBU?$pair@$$CBUStdMap1303010@@U1@@std@@PEAU?$_Tree_node@U?$pair@$$CBUStdMap1303010@@U1@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UStdMap1303010@@U1@U?$less@UStdMap1303010@@@std@@V?$allocator@U?$pair@$$CBUStdMap1303010@@U1@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUStdMap1303010@@U1@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBUStdMap1303010@@U1@@std@@PEAX@1@AEBU?$pair@$$CBUStdMap1303010@@U1@@1@1@Z
#include "StdMap1303010.h"

using Map1303010 = std::map<StdMap1303010, StdMap1303010>;
using Tree1303010 = Map1303010::_Mybase;
template class std::map<StdMap1303010, StdMap1303010>;
template Tree1303010::iterator Tree1303010::_Insert_at<const Map1303010::value_type&, Tree1303010::_Nodeptr>(
    bool,
    Tree1303010::_Nodeptr,
    const Map1303010::value_type&,
    Tree1303010::_Nodeptr);
