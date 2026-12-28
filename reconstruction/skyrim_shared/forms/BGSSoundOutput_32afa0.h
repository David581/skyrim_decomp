// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/audio/BGSSoundOutput_32b910.h; the pinned image listing).
// Code origin: declarations and small inline members
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSSoundOutput, InitItemImpl, ClearData, Load, data, type, attenuation, speakerOutputs, DynamicAttenuationCharacteristics, GetMaxDistance, GetMinDistance, GetCurveValue, minDistance, maxDistance, curve, SpeakerArrays, Channel, l, r, c, lfe, rl, rr, bl, br, channels, BSISoundOutputModel, BSIAttenuationCharacteristics, DoGetUsesHRTF, DoGetHasSpeakerBias, DoGetSpeakerBias, DoGetAttenuatesWithDistance, DoGetAudibility, DoGetSupportedInputChannels, DoGetAttenuation, DoGetReverbSendLevel, DoGetSupportsMonitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OutputSettings, values, kDefaultOutputSettings: GUESS(low); declared as in the merged skyrim_shared/audio/BGSSoundOutput_32b910.h, which cannot be included here because it has a smaller view of BGSSoundOutput
// CopyValues, a_from, a_size, a_idx, a_distance, a_arg1, a_arg2, a_arg3, kCurveSize: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/ChunkNumbers.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"
#include "unmapped/support/ChunkReader.h"
#include "unmapped/support/FreeFunction_10c240.h"

// How a sound fades with the distance.
class BSIAttenuationCharacteristics
{
public:
    // Holds nothing to release.
    virtual ~BSIAttenuationCharacteristics() {}                     // 00
    virtual float        GetMaxDistance() const = 0;                    // 01
    virtual float        GetMinDistance() const = 0;                    // 02
    virtual std::uint8_t GetCurveValue(std::uint32_t a_idx) const = 0;  // 03
};

// How a sound reaches the speakers.
class BSISoundOutputModel
{
public:
    virtual ~BSISoundOutputModel();                                                                                          // 00
    virtual bool                                 DoGetUsesHRTF() const = 0;                                                      // 01
    virtual bool                                 DoGetHasSpeakerBias() const = 0;                                                // 02
    virtual bool                                 DoGetSpeakerBias(std::uint32_t a_arg1, std::uint32_t a_arg2, float (&a_arg3)[8]) const = 0;  // 03
    virtual bool                                 DoGetAttenuatesWithDistance() const = 0;                                        // 04
    virtual bool                                 DoGetAudibility(float a_distance) const = 0;                                    // 05
    virtual std::uint32_t                        DoGetSupportedInputChannels() const = 0;                                        // 06
    virtual const BSIAttenuationCharacteristics* DoGetAttenuation() const = 0;                                                   // 07
    virtual float                                DoGetReverbSendLevel() const = 0;                                               // 08
    virtual bool                                 DoGetSupportsMonitor(std::uint32_t a_arg1) const = 0;                           // 09
};

// The shares a speaker array starts with, kept as six numbers.
struct OutputSettings
{
    std::uint32_t values[6];
};

extern const OutputSettings kDefaultOutputSettings;

class BGSSoundOutput :
    public TESForm,             // 00
    public BSISoundOutputModel  // 20
{
public:
    class DynamicAttenuationCharacteristics : public BSIAttenuationCharacteristics
    {
    public:
        static constexpr std::uint32_t kCurveSize = 5;

        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        DynamicAttenuationCharacteristics() {}
        ~DynamicAttenuationCharacteristics() override {}                // 00
        float        GetMaxDistance() const override;                    // 01
        float        GetMinDistance() const override;                    // 02
        std::uint8_t GetCurveValue(std::uint32_t a_idx) const override;  // 03

        void CopyValues(const DynamicAttenuationCharacteristics& a_from)
        {
            minDistance = a_from.minDistance;
            maxDistance = a_from.maxDistance;
            for (std::uint32_t i = 0; i < kCurveSize; ++i) {
                curve[i] = a_from.curve[i];
            }
        }

        float        minDistance = 70.0F;                         // 08
        float        maxDistance = 4000.0F;                       // 0C
        std::uint8_t curve[kCurveSize] = { 100, 50, 20, 5, 0 };  // 10
    };
    static_assert(sizeof(DynamicAttenuationCharacteristics) == 0x18, "DynamicAttenuationCharacteristics size");

    // How much of a sound each speaker plays.
    struct SpeakerArrays
    {
        struct Channel
        {
            std::uint8_t l;    // 00
            std::uint8_t r;    // 01
            std::uint8_t c;    // 02
            std::uint8_t lfe;  // 03
            std::uint8_t rl;   // 04
            std::uint8_t rr;   // 05
            std::uint8_t bl;   // 06
            std::uint8_t br;   // 07
        };

        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        // Starts with the default shares.
        SpeakerArrays() { memcpy_s(channels, sizeof(channels), &kDefaultOutputSettings, sizeof(channels)); }  // callee at 0x32b910

        Channel channels[3];  // 00
    };
    static_assert(sizeof(SpeakerArrays) == 0x18, "SpeakerArrays size");

    void ClearData() override;           // 05
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x32afa0
    void InitItemImpl() override;        // 13

    bool                                 DoGetUsesHRTF() const override;                                                                   // 01
    bool                                 DoGetHasSpeakerBias() const override;                                                             // 02
    bool                                 DoGetSpeakerBias(std::uint32_t a_arg1, std::uint32_t a_arg2, float (&a_arg3)[8]) const override;  // 03
    bool                                 DoGetAttenuatesWithDistance() const override;                                                     // 04
    bool                                 DoGetAudibility(float a_distance) const override;                                                 // 05
    std::uint32_t                        DoGetSupportedInputChannels() const override;                                                     // 06
    const BSIAttenuationCharacteristics* DoGetAttenuation() const override;                                                                // 07
    float                                DoGetReverbSendLevel() const override;                                                            // 08
    bool                                 DoGetSupportsMonitor(std::uint32_t a_arg1) const override;                                        // 09

    std::uint32_t                      data;            // 28; the flags in the lowest byte, the reverb share in the highest
    std::uint32_t                      type;            // 2C
    DynamicAttenuationCharacteristics* attenuation;     // 30
    SpeakerArrays*                     speakerOutputs;  // 38
};
static_assert(sizeof(BGSSoundOutput) == 0x40, "BGSSoundOutput size");
