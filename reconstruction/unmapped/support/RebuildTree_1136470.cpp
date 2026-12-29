// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1136470 RebuildTree<std::uint16_t,PackedTreeBox>::Rebuild
// CI hash: 0x1136470 ?Rebuild@?$RebuildTree@GUPackedTreeBox@@@@QEAAXXZ
// Adapted bodies: none
#include "RebuildTree_1136470.h"

// Rebuild with 16-bit indices and packed boxes.
template void RebuildTree<std::uint16_t, PackedTreeBox>::Rebuild();
