// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObjectNET_eeb800: EXE_RTTI; there the class is NiObjectNET
// PostLinkObject, name, controllers, extra, extraDataSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI_NiVertWeightsExtraData, NiVertWeightsExtraData: EXE_RTTI
// DeleteExtraData, RemoveExtraDataAt, a_index, a_stream: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiExtraData.h"
#include "NiObjectNET_eeb980.h"

// The run-time type information of NiVertWeightsExtraData.
extern const NiRTTI NiRTTI_NiVertWeightsExtraData;  // external: 0x331d9c0

// The merged NiObjectNET in NiObjectNET_eeb980.h has no base class and no virtual functions.
class NiObjectNET_eeb800 : public NiObject
{
public:
    void PostLinkObject(NiStream& a_stream) override;  // 1E, compared: 0xeeb800

    void DeleteExtraData(std::uint16_t a_index);  // callee at 0xeeb6d0, declared only

    // Deletes one entry of the extra data while no other thread uses it.
    bool RemoveExtraDataAt(std::uint16_t a_index)
    {
        BSWriteLockGuard locker(g_extraDataLock);
        if (a_index < extraDataSize) {
            DeleteExtraData(a_index);
            return true;
        }
        return false;
    }

    BSFixedString name;           // 10
    void*         controllers;    // 18
    NiExtraData** extra;          // 20
    std::uint16_t extraDataSize;  // 28
};
static_assert(offsetof(NiObjectNET_eeb800, extra) == 0x20, "extra offset");
static_assert(offsetof(NiObjectNET_eeb800, extraDataSize) == 0x28, "extraDataSize offset");
