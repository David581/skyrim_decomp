// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR: EXE_RTTI; only the members the function reads
// TESObjectREFR::loadedData, TESObjectREFR::extraList, LOADED_REF_DATA, LOADED_REF_DATA::data3D, ExtraDataList, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); loadedData at 0x68, extraList at 0x70, data3D at 0x68
// ExtraDataList::Function164e80: GUESS(low); the name of the merged unit for that address
// TESObjectREFR::Apply3DPayload2e6780, TESObjectREFR::Get3DForThread, ExtraDataList::StorePayload162140, Payload2e6780, Payload2e6780::Attach24b620, threadRef5f8, thread3D5f0, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject;
class TESObjectREFR;

// the reference whose 3D the running thread is building, and that 3D
extern __declspec(thread) TESObjectREFR* threadRef5f8;
extern __declspec(thread) NiAVObject*    thread3D5f0;

class Payload2e6780
{
public:
    void Attach24b620(TESObjectREFR* owner);
};

class ExtraDataList
{
public:
    Payload2e6780* Function164e80();
    void           StorePayload162140(Payload2e6780* payload);

    std::uint8_t unk00[0x18];
};

struct LOADED_REF_DATA
{
    std::uint8_t unk00[0x68];
    // 0x68
    NiAVObject* data3D;
};

class TESObjectREFR
{
public:
    void Apply3DPayload2e6780(Payload2e6780* payload);  // compared: 0x2e6780

    NiAVObject* Get3DForThread() const
    {
        if (this == threadRef5f8) {
            return thread3D5f0;
        }
        return loadedData ? loadedData->data3D : nullptr;
    }

    std::uint8_t unk000[0x68];
    // 0x68
    LOADED_REF_DATA* loadedData;
    // 0x70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "loaded data sits at 0x68");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list sits at 0x70");
