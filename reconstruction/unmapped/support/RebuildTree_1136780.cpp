// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1136780 RebuildTree<std::uint32_t,PackedTreeBox>::Rebuild
// CI hash: 0x1136780 ?Rebuild@?$RebuildTree@IUPackedTreeBox@@@@QEAAXXZ
// Adapted bodies: none
#include "RebuildTree_1136780.h"

// Rebuild with 32-bit indices and packed boxes.
template void RebuildTree<std::uint32_t, PackedTreeBox>::Rebuild();
