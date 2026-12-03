// Source exposure: binary-analysis (the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of std::map::_Emplace over stand-in element types
// SPDX-License-Identifier: CC0-1.0
// 0x12b3030 std::_Tree<>::_Insert_at
// CI hash: 0x12b3030 ??$_Insert_at@AEBU?$pair@$$CBUStdMap12b3030@@U1@@std@@PEAU?$_Tree_node@U?$pair@$$CBUStdMap12b3030@@U1@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UStdMap12b3030@@U1@U?$less@UStdMap12b3030@@@std@@V?$allocator@U?$pair@$$CBUStdMap12b3030@@U1@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUStdMap12b3030@@U1@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBUStdMap12b3030@@U1@@std@@PEAX@1@AEBU?$pair@$$CBUStdMap12b3030@@U1@@1@1@Z
// Adapted bodies: none
#include "StdMap12b3030.h"

using Map12b3030 = std::map<StdMap12b3030, StdMap12b3030>;
using Tree12b3030 = Map12b3030::_Mybase;
template class std::map<StdMap12b3030, StdMap12b3030>;
template Tree12b3030::iterator Tree12b3030::_Insert_at<const Map12b3030::value_type&, Tree12b3030::_Nodeptr>(
    bool,
    Tree12b3030::_Nodeptr,
    const Map12b3030::value_type&,
    Tree12b3030::_Nodeptr);
