// Source exposure: mixed (the executable's run-time type information; sibling-build symbol names; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// BSSynchronizedClipGenerator_bb1980: EXE_RTTI; BSSynchronizedClipGenerator there, the address suffix is added here
// activateClipGenerator, setAnimationBinding, hkaAnimationBinding, activate: SYMBOLS(tesv-2013-map)
// hkbClipGenerator_bb1980, animationBindingIndex, animationControl, hkaDefaultAnimationControl, hkbContext: CRASHLOGGER_PDB(59818@2026.10.24); hkbClipGenerator there, the address suffix is added here
// hkaAnimationControl_bfd590, kNoBinding, animationBinding, Unk_00 through Unk_03, unk00, unk08, unk72, unk120, a_context, a_clip, a_binding: GUESS(low)
// hkbClipGenerator_bb1980, BSSynchronizedClipGenerator_bb1980: STANDIN GUESS(low); partial view
// unk0C, unk10, unk18, unk20, unk29, unk2A, unk2C, unk38, unk43, unk44, unk48, unk50, unk74, unk78, unk80, unk28, unk30, unk40, unk58, unk60, unk68, unk70, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unkE8, unkF0, unkF8, unk100, unk108, unk110: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
// memSizeAndFlags, referenceCount, areBindablesCached, userData, id, cloneState, cropStartAmountLocalTime, cropEndAmountLocalTime, startTime, playbackSpeed, enforcedDuration, userControlledTimeFraction, mode_raw, flags: CRASHLOGGER_PDB(59818@2026.10.24); members that the function does not use
#pragma once

#include <cstddef>
#include <cstdint>

class hkbContext;
struct hkaAnimationBinding;

// The control that plays one animation binding.
class hkaAnimationControl_bfd590
{
public:
    void setAnimationBinding(const hkaAnimationBinding* a_binding);  // callee at 0xbfd590, declared only
};

// The merged views of hkbClipGenerator do not have activate or the binding index.
class hkbClipGenerator_bb1980
{
public:
    static constexpr std::int16_t kNoBinding = -1;

    virtual void Unk_00();                               // 00
    virtual void Unk_01();                               // 01
    virtual void Unk_02();                               // 02
    virtual void Unk_03();                               // 03
    virtual void activate(const hkbContext& a_context);  // 04

    std::uint16_t               memSizeAndFlags;             // 08
    std::uint16_t               referenceCount;              // 0A
    std::uint32_t               unk0C;                       // 0C
    std::uint64_t               unk10;                       // 10
    std::uint64_t               unk18;                       // 18
    std::uint64_t               unk20;                       // 20
    bool                        areBindablesCached;          // 28
    std::uint8_t                unk29;                       // 29
    std::uint16_t               unk2A;                       // 2A
    std::uint32_t               unk2C;                       // 2C
    std::uint64_t               userData;                    // 30
    std::uint64_t               unk38;                       // 38
    std::uint16_t               id;                          // 40
    std::uint8_t                cloneState;                  // 42
    std::uint8_t                unk43;                       // 43
    std::uint32_t               unk44;                       // 44
    std::uint64_t               unk48;                       // 48
    std::uint64_t               unk50;                       // 50
    float                       cropStartAmountLocalTime;    // 58
    float                       cropEndAmountLocalTime;      // 5C
    float                       startTime;                   // 60
    float                       playbackSpeed;               // 64
    float                       enforcedDuration;            // 68
    float                       userControlledTimeFraction;  // 6C
    std::int16_t                animationBindingIndex;       // 70
    std::uint8_t                mode_raw;                    // 72
    std::uint8_t                flags;                       // 73
    std::uint32_t               unk74;                       // 74
    std::uint64_t               unk78;                       // 78
    std::uint64_t               unk80;                       // 80
    hkaAnimationControl_bfd590* animationControl;            // 88
};
static_assert(offsetof(hkbClipGenerator_bb1980, animationBindingIndex) == 0x70, "hkbClipGenerator_bb1980::animationBindingIndex offset");
static_assert(offsetof(hkbClipGenerator_bb1980, animationControl) == 0x88, "hkbClipGenerator_bb1980::animationControl offset");

// A partial view: only the binding the synchronized clip brings along.
class BSSynchronizedClipGenerator_bb1980
{
public:
    // Activates the clip with the animation binding of this generator.
    void activateClipGenerator(const hkbContext& a_context, hkbClipGenerator_bb1980& a_clip);  // compared: 0xbb1980

    std::uint64_t              unk00;                  // 000
    std::uint64_t              unk08;                  // 008
    std::uint64_t              unk10;                  // 010
    std::uint64_t              unk18;                  // 018
    std::uint64_t              unk20;                  // 020
    std::uint64_t              unk28;                  // 028
    std::uint64_t              unk30;                  // 030
    std::uint64_t              unk38;                  // 038
    std::uint64_t              unk40;                  // 040
    std::uint64_t              unk48;                  // 048
    std::uint64_t              unk50;                  // 050
    std::uint64_t              unk58;                  // 058
    std::uint64_t              unk60;                  // 060
    std::uint64_t              unk68;                  // 068
    std::uint64_t              unk70;                  // 070
    std::uint64_t              unk78;                  // 078
    std::uint64_t              unk80;                  // 080
    std::uint64_t              unk88;                  // 088
    std::uint64_t              unk90;                  // 090
    std::uint64_t              unk98;                  // 098
    std::uint64_t              unkA0;                  // 0A0
    std::uint64_t              unkA8;                  // 0A8
    std::uint64_t              unkB0;                  // 0B0
    std::uint64_t              unkB8;                  // 0B8
    std::uint64_t              unkC0;                  // 0C0
    std::uint64_t              unkC8;                  // 0C8
    std::uint64_t              unkD0;                  // 0D0
    std::uint64_t              unkD8;                  // 0D8
    std::uint64_t              unkE0;                  // 0E0
    std::uint64_t              unkE8;                  // 0E8
    std::uint64_t              unkF0;                  // 0F0
    std::uint64_t              unkF8;                  // 0F8
    std::uint64_t              unk100;                 // 100
    std::uint64_t              unk108;                 // 108
    std::uint64_t              unk110;                 // 110
    const hkaAnimationBinding* animationBinding;       // 118
    std::uint64_t              unk120;                 // 120
    std::int16_t               animationBindingIndex;  // 128
};
static_assert(offsetof(BSSynchronizedClipGenerator_bb1980, animationBinding) == 0x118, "BSSynchronizedClipGenerator_bb1980::animationBinding offset");
static_assert(offsetof(BSSynchronizedClipGenerator_bb1980, animationBindingIndex) == 0x128, "BSSynchronizedClipGenerator_bb1980::animationBindingIndex offset");
