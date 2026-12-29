// Source exposure: mixed (the pinned image listing; the CrashLogger map, whose name for the function was not taken; through GrowOnlyArray_deb3a0.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the steps of ResizeNoConstruct follow the merged thirdparty/scaleform/Arraye680f0_e680f0.h, the switch of the mode those of BSEffectShaderProperty_118d9a0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x118df90 Renderer118df90::PushMode
// Adapted bodies: ModeStack118df90::ResizeNoConstruct is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 96 (GArrayDataBase::ResizeNoConstruct, MIT), through thirdparty/scaleform/Arraye680f0_e680f0.h (this project)
#include "Renderer118df90_118df90.h"

// noinline: the image calls this instantiation out of line, at 0x118f880
extern template void GrowOnlyArray<Element118f880, AutoHeapAllocator>::Reserve(const void* a_heapAddr, UPInt a_newCapacity);

// Puts the present mode on the stack and makes a_mode the present one, unless it is 2 or less.
void Renderer118df90::PushMode(std::int32_t a_mode)
{
    modes.PushBack(mode);
    if (a_mode > 2 && mode != static_cast<std::uint32_t>(a_mode)) {
        mode = a_mode;
        ApplyMode(mode);
    }
}
