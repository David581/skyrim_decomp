// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x261450 BGSExplosion::Function261450
// CI hash: 0x261450 ?Function261450@BGSExplosion@@QEAAXXZ
// Adapted bodies: none
#include "BGSExplosion_261450.h"

// If the explosion has a non-empty model path, fetches the model string and forwards it to Function25F240.
void BGSExplosion::Function261450() {
    if (model.modelName.Functioneb1380() != 0) {
        Function25F240(model.GetModel());
    }
}
