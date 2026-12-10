// Near miss: 58.75% | control-flow
// Source exposure: mixed (community headers; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESNPC member names from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3c8ac0 TESNPC::Function3c8ac0
// Adapted bodies: none known. The header's BSTArray destructor follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 (MIT); that body was not opened.
#include "include/3c8ac0/TESNPC_3c8ac0.h"

void TESNPC::Function3c8ac0()
{
    if (!ACTOR_BASE_DATA::TestFlagBit(actorBase.actorData.actorBaseFlags, ACTOR_BASE_DATA::kIsChargenFacePreset) && g_flag20b06b8) {
        if (tintLayers) {
            BSTArray<Layer*>& layers = *tintLayers;
            for (std::uint32_t i = 0; i < layers._size; ++i) {
                delete layers.data()[i];
            }
            tintLayers->clear();
        }
        delete tintLayers;
        tintLayers = nullptr;
    }
}
