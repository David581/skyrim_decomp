// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations, also through hkReferencedObject_af3a50.h, and with them CrashLogger PDB names; names from the Fallout 4 sibling).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbClipGenerator: EXE_RTTI STANDIN; declared again because bshavok/hkbClipGenerator_ae8210.h, the closest merged one, has neither the default constructor nor the two state functions, and the other merged ones on hkbGenerator lack them too
// animationName, triggers, cropStartAmountLocalTime, cropEndAmountLocalTime, startTime, playbackSpeed, enforcedDuration, userControlledTimeFraction, animationBindingIndex, mode, flags, animDatas, animationControl, originalTriggers, mapperData, binding, mirroredAnimation, extractedMotion, echos, localTime, time, previousUserControlledTimeFraction, bufferSize, echoBufferSize, atEnd, ignoreStartTime, pingPongBackward, offsetLocalTime, weight, dwdt: OBSERVED; names and offsets as in the class descriptions in the image
// getInternalState: GUESS(low); as in bshavok/hkbSequence_b1a510.h
// setInternalState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kModeLooping: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_state: GUESS(low)
// Echo: GUESS(low); the name bshavok/hkbClipGenerator_ae8210.h uses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkbClipGenerator : public hkbGenerator
{
public:
    // The playback mode in which the clip starts over at its end.
    static constexpr std::int8_t kModeLooping = 1;

    // One fading copy of the clip.
    // alignas: the class description in the image marks its first member as aligned to 16 bytes
    struct alignas(16) Echo
    {
        float offsetLocalTime;  // 00
        float weight;           // 04
        float dwdt;             // 08
    };
    static_assert(sizeof(Echo) == 0x10, "Echo size");

    hkbClipGenerator();  // compared: 0xae7560
    ~hkbClipGenerator() override;

    // Two virtual functions of the class, slots 0x0E and 0x10; declared plainly because the view has no virtual functions besides the destructor.
    void getInternalState(hkReferencedObject& a_state) const;  // compared: 0xb1d4e0
    void setInternalState(const hkReferencedObject& a_state);  // compared: 0xb1d620

    hkStringPtr                  animationName;                       // 48
    hkRefPtr<hkReferencedObject> triggers;                            // 50
    float                        cropStartAmountLocalTime;            // 58
    float                        cropEndAmountLocalTime;              // 5C
    float                        startTime;                           // 60
    float                        playbackSpeed;                       // 64
    float                        enforcedDuration;                    // 68
    float                        userControlledTimeFraction;          // 6C
    std::int16_t                 animationBindingIndex;               // 70
    hkEnum8                      mode;                                // 72
    std::int8_t                  flags;                               // 73
    hkArray<void*>               animDatas;                           // 78, the element type is not modelled
    hkRefPtr<hkReferencedObject> animationControl;                    // 88
    hkRefPtr<hkReferencedObject> originalTriggers;                    // 90
    void*                        mapperData;                          // 98
    void*                        binding;                             // A0
    void*                        mirroredAnimation;                   // A8
    hkQsTransform                extractedMotion;                     // B0
    hkArray<Echo>                echos;                               // E0
    float                        localTime;                           // F0
    float                        time;                                // F4
    float                        previousUserControlledTimeFraction;  // F8
    std::int32_t                 bufferSize;                          // FC
    std::int32_t                 echoBufferSize;                      // 100
    hkBool                       atEnd;                               // 104
    hkBool                       ignoreStartTime;                     // 105
    hkBool                       pingPongBackward;                    // 106
};
static_assert(sizeof(hkbClipGenerator) == 0x110, "hkbClipGenerator size");
static_assert(offsetof(hkbClipGenerator, extractedMotion) == 0xB0, "extractedMotion offset");
static_assert(offsetof(hkbClipGenerator, echos) == 0xE0, "echos offset");
static_assert(offsetof(hkbClipGenerator, pingPongBackward) == 0x106, "pingPongBackward offset");
