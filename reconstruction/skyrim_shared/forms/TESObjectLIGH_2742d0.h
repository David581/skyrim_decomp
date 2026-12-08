// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// TESObjectLIGH, TESObjectREFR, UnClone3D, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function275cd0, g_memoryContext_tls_0x768, UnCloneScope2742d0, previous, a_context: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectREFR;

// The current allocation context of the running thread.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

class TESObjectLIGH
{
public:
    // Releases the cloned light data under a dedicated allocation context.
    void UnClone3D(TESObjectREFR* a_ref);
    void Function275cd0(TESObjectREFR* a_ref);
};
