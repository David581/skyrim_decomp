// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSProceduralLightningController, TargetIsRequiredType: GUESS(low)
// RequiredTypeSource, GetRequiredType, vslot0, vslot1, vslot2: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, requiredSource: GUESS(low)
#pragma once

#include <cstdint>

class RequiredTypeSource
{
public:
    virtual void vslot0();                    // 00
    virtual void vslot1();                    // 08
    virtual void vslot2();                    // 10
    virtual void* GetRequiredType();          // 18
};

class BSProceduralLightningController
{
public:
    bool TargetIsRequiredType();

    std::uint64_t unk00;                      // 00
    std::uint64_t unk08;                      // 08
    std::uint64_t unk10;                      // 10
    std::uint64_t unk18;                      // 18
    std::uint64_t unk20;                      // 20
    std::uint64_t unk28;                      // 28
    std::uint64_t unk30;                      // 30
    RequiredTypeSource* requiredSource;       // 38
};
