// Source exposure: mixed (public declarations, CrashLogger PDB layout and local image observation).
// Code origin: original declarations for the observed field offset and stream operation.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTimeController, NiTimeController::SaveBinary, flags, frequency, phase, loKeyTime, hiKeyTime, startTime, lastTime, weightedLastTime, scaledTime, target, next: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiStream, NiStream::SaveLinkID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFloatController, NiFloatData: EXE_RTTI
// NiFloatController::SaveBinary: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// floatData, unk34, unk48: GUESS(low)
#pragma once

#include "NiStream.h"
#include "declarations/NiObject.h"

#include <cstddef>
#include <cstdint>

class NiObjectNET;

class NiTimeController : public NiObject
{
public:
    void SaveBinary(NiStream& stream) override;

    std::uint16_t flags;
    float frequency;
    float phase;
    float loKeyTime;
    float hiKeyTime;
    float startTime;
    float lastTime;
    float weightedLastTime;
    float scaledTime;
    std::uint32_t unk34;
    NiObjectNET* target;
    NiTimeController* next;
};
static_assert(sizeof(NiTimeController) == 0x48, "base controller size");

class NiFloatData : public NiObject {};

class NiFloatController : public NiTimeController
{
public:
    void SaveBinary(NiStream& stream) override;

    std::uint64_t unk48;
    NiFloatData* floatData;
};
static_assert(offsetof(NiFloatController, floatData) == 0x50, "float data offset");
