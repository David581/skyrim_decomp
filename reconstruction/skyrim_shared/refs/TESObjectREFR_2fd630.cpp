// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2fd630 TESObjectREFR::Function2fd630
// Adapted bodies: none
#include "TESObjectREFR_2fd630.h"

std::int32_t TESObjectREFR::Function2fd630(const RefrEvent* evt, RefrEventSource* source)
{
    if (evt->handle == 0) {
        QueueNotify54a420(g_refrNotifier31df418, source);
        RefrDispatcher* dispatcher = g_refrDispatcher31df410;
        std::uint64_t slot;
        return DispatchTarget5504b0(dispatcher, ResolveTarget2f60c0(this, &slot));
    }
    return PostRefr54a2a0(g_refrNotifier31df418, this);
}
