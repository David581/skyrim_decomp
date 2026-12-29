// Source exposure: mixed (the pinned image listing; the CrashLogger map, whose name for the function was not taken; through GrowOnlyArray_deb3a0.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the steps of ResizeNoConstruct follow the merged thirdparty/scaleform/Arraye680f0_e680f0.h, the switch of the mode those of BSEffectShaderProperty_118d9a0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModeStack118df90, Renderer118df90, PushMode, ApplyMode, modes, a_mode, white, known: GUESS(low) STANDIN; the owner is that of the merged BSEffectShaderProperty_118d9a0.h, whose array of modes has no storage policy and cannot grow, and of Renderer1189c30
// ResizeNoConstruct, PushBack, a_heapAddr, a_newSize, a_value: GUESS(low); as GArrayDataBase and GArray of CharmedBaryon/CommonLibSSE-NG@b93280e name them
// GrowOnlyArray, Element118f880, AutoHeapAllocator, UPInt, Renderer1189c30, g_bufferOfMode1aafc58: declared and labelled in the included headers
// Adapted bodies: ModeStack118df90::ResizeNoConstruct is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 96 (GArrayDataBase::ResizeNoConstruct, MIT), through thirdparty/scaleform/Arraye680f0_e680f0.h (this project)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GrowOnlyArray_deb3a0.h"
#include "Renderer1189c30_1189c30.h"

// The blend modes to go back to. Its Reserve is the callee at 0x118f880.
struct ModeStack118df90 : GrowOnlyArray<Element118f880, AutoHeapAllocator>
{
    // Changes the size and the storage without constructing new elements.
    void ResizeNoConstruct(const void* a_heapAddr, UPInt a_newSize)
    {
        if (a_newSize < size) {
            if (a_newSize < policy.GetCapacity() / 2) {
                Reserve(a_heapAddr, a_newSize);
            }
        } else if (a_newSize >= policy.GetCapacity()) {
            Reserve(a_heapAddr, a_newSize + a_newSize / 4);
        }
        size = a_newSize;
    }

    // Appends an element.
    void PushBack(const std::uint32_t& a_value)
    {
        ResizeNoConstruct(this, size + 1);
        data[size - 1].unk00 = a_value;
    }
};

// The renderer of the included header, with the member that follows it.
class Renderer118df90 : public Renderer1189c30
{
public:
    // Sets the constants of a mode to white, unless they are locked.
    void ApplyMode(std::uint32_t a_mode)
    {
        if (unk490 && !locked) {
            const float        white[4] = {1.0f, 1.0f, 1.0f, 1.0f};
            const std::int32_t known = a_mode < 0xF ? static_cast<std::int32_t>(a_mode) : 0;
            context->SetConstants(buffers[g_bufferOfMode1aafc58[known]], white, 0xFFFFFFFF);
        }
    }

    void PushMode(std::int32_t a_mode);  // compared: 0x118df90

    ModeStack118df90 modes;  // 728
};
static_assert(offsetof(Renderer118df90, modes) == 0x728, "Renderer118df90::modes offset");
