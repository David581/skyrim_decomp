// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x397af0 OwningArray1c5530::Reset
// CI hash: 0x397af0 ?Reset@?$OwningArray1c5530@UElement397af0@@@@QEAAX_N@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "Element397af0.h"

// One more array whose reset step the image keeps out of line; the body is in the template.
template void OwningArray1c5530<Element397af0>::Reset(bool);
