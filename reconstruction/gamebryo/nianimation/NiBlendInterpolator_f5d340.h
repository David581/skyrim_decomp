// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendInterpolator, NiInterpolator, NiObject: EXE_RTTI
// IsEqual (the NiObject slot), DeleteThis, NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BlendEntry, BlendEntry::IsEqual, blendSource, blendWeight, normalizedWeight, rank, easeTimer, updateTime, Unk02..Unk1B: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

class NiObject
{
public:
    virtual ~NiObject();
    virtual void DeleteThis();
    // 02 to 1B: slots this unit never calls
    virtual void Unk02(); virtual void Unk03(); virtual void Unk04(); virtual void Unk05();
    virtual void Unk06(); virtual void Unk07(); virtual void Unk08(); virtual void Unk09();
    virtual void Unk0A(); virtual void Unk0B(); virtual void Unk0C(); virtual void Unk0D();
    virtual void Unk0E(); virtual void Unk0F(); virtual void Unk10(); virtual void Unk11();
    virtual void Unk12(); virtual void Unk13(); virtual void Unk14(); virtual void Unk15();
    virtual void Unk16(); virtual void Unk17(); virtual void Unk18(); virtual void Unk19();
    virtual void Unk1A(); virtual void Unk1B();
    // 1C
    virtual bool IsEqual(NiObject* other);
};

class NiInterpolator : public NiObject
{
};

template <class T>
class NiPointer
{
public:
    T* _ptr;
};

class NiBlendInterpolator : public NiInterpolator
{
public:
    // One blended source: the blendSource with its weights and rank.
    struct BlendEntry
    {
        // Same source and the same blend settings; the last update time is not compared.
        bool IsEqual(BlendEntry& other);

        // 00
        NiPointer<NiInterpolator> blendSource;
        // 08
        float blendWeight;
        // 0C
        float normalizedWeight;
        // 10
        std::int8_t rank;
        // 14
        float easeTimer;
        // 18
        float updateTime;
    };
    static_assert(0x20 == sizeof(BlendEntry), "one blend source takes 32 bytes");
};
