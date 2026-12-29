// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public FNV and F4 sibling decompilations).
// Code origin: adapted from the sibling bodies named below, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiDynamicCast, NiBlendInterpolator::GetInterpolator and NiPSysEmitterCtlr::GetBirthRateInterpolator follow the sibling bodies.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_e_o2.cpp:737
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ce0000_5_f2.cpp:235
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant.cpp:14335
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSPSysMultiTargetEmitterCtlr: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// Update, EmitParticles, GetBirthRateInterpolator, pMasterParticleSystem, fLastScaledTime, pModifier, spInterpolator, fFrequency, fPhase, fLoKeyTime, fHiKeyTime, fStartTime, fLastTime, fWeightedLastTime, fScaledTime, pTarget, usFlags, fTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// usNumEmitters: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiRefObject, NiObject, NiObjectNET, NiPSysEmitterCtlr, NiTimeController, NiInterpolator, NiFloatInterpolator, NiBlendInterpolator, NiBlendFloatInterpolator, BSMasterParticleSystem, NiParticleSystem, NiUpdateData, m_ucArraySize, m_ucInterpCount, m_ucSingleIdx: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetHighestWeightedIndex: SIBLING(fo4-private@1b765c70, author-permission)
// DeleteThis, GetRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetInterpolator, InterpArrayItem, m_pkInterpArray, m_pkSingleInterpolator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiDynamicCast, IsKindOf, GetBit, ms_RTTI, g_invalidIndex, a_data, a_curTime, a_stopTime, a_startTime, a_emitStart, a_emitStop, a_birthRate, a_time, a_target, a_value, a_index, a_bit, a_object, a_rtti: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nimain/NiRTTI_805e0.h"

struct NiUpdateData
{
    float fTime;  // 00
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// Whether the run-time type of an object is the given one or derived from it.
inline bool IsKindOf(const NiRTTI* a_rtti, const NiObject* a_object)
{
    for (const NiRTTI* rtti = a_object->GetRTTI(); rtti; rtti = rtti->baseRTTI) {
        if (rtti == a_rtti) {
            return true;
        }
    }
    return false;
}

// The object as the given class, or null when it is none or of another kind.
template <class T>
inline T* NiDynamicCast(NiObject* a_object)
{
    if (!a_object) {
        return nullptr;
    }
    return IsKindOf(&T::ms_RTTI, a_object) ? static_cast<T*>(a_object) : nullptr;
}

class NiObjectNET : public NiObject
{
};

class NiParticleSystem : public NiObjectNET
{
public:
    std::uint8_t unk010[0x17C];  // 010
    float        fLastTime;      // 18C
};
static_assert(offsetof(NiParticleSystem, fLastTime) == 0x18C, "NiParticleSystem::fLastTime offset");

class NiInterpolator : public NiObject
{
public:
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual bool Update(float a_time, NiObject* a_target, float& a_value);  // 29

    float         fLastTime;  // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");

class NiFloatInterpolator : public NiInterpolator
{
public:
    static const NiRTTI ms_RTTI;
};

// One interpolator of a blend.
struct InterpArrayItem
{
    NiInterpolator* spInterpolator;  // 00
    std::uint8_t    unk08[0x18];     // 08
};
static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

class NiBlendInterpolator : public NiInterpolator
{
public:
    std::uint8_t GetHighestWeightedIndex() const;  // callee at 0xf5c9a0

    // The interpolator at an index; a lone one is kept outside the array.
    NiInterpolator* GetInterpolator(std::uint8_t a_index) const
    {
        if (m_ucInterpCount == 1 && a_index == m_ucSingleIdx) {
            return m_pkSingleInterpolator;
        }
        return m_pkInterpArray[a_index].spInterpolator;
    }

    std::uint8_t     unk18;                   // 18
    std::uint8_t     m_ucArraySize;           // 19
    std::uint8_t     m_ucInterpCount;         // 1A
    std::uint8_t     m_ucSingleIdx;           // 1B
    InterpArrayItem* m_pkInterpArray;         // 20
    NiInterpolator*  m_pkSingleInterpolator;  // 28
};
static_assert(offsetof(NiBlendInterpolator, m_pkInterpArray) == 0x20, "m_pkInterpArray offset");

class NiBlendFloatInterpolator : public NiBlendInterpolator
{
public:
    static const NiRTTI ms_RTTI;
};

extern const std::uint8_t g_invalidIndex;  // external: 0x1a52960

class NiTimeController : public NiObject
{
public:
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Update(NiUpdateData& a_data);  // 27

    // Whether one bit of the flags is set.
    bool GetBit(unsigned int a_bit) const { return ((usFlags >> a_bit) & 1) != 0; }

    std::uint16_t     usFlags;            // 10
    float             fFrequency;         // 14
    float             fPhase;             // 18
    float             fLoKeyTime;         // 1C
    float             fHiKeyTime;         // 20
    float             fStartTime;         // 24
    float             fLastTime;          // 28
    float             fWeightedLastTime;  // 2C
    float             fScaledTime;        // 30
    std::uint32_t     unk34;              // 34
    NiObjectNET*      pTarget;            // 38
    std::uint8_t      unk40[0x8];         // 40
};
static_assert(offsetof(NiTimeController, pTarget) == 0x38, "NiTimeController::pTarget offset");
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

class BSMasterParticleSystem : public NiObject
{
public:
    std::uint8_t  unk010[0x150];  // 010
    std::uint16_t usNumEmitters;  // 160
};
static_assert(offsetof(BSMasterParticleSystem, usNumEmitters) == 0x160, "usNumEmitters offset");

// The bases between this one and the time controller are left out.
class NiPSysEmitterCtlr : public NiTimeController
{
public:
    // The interpolator that gives the birth rate: the one the controller has, or the strongest one of a blend.
    NiFloatInterpolator* GetBirthRateInterpolator() const
    {
        if (NiFloatInterpolator* interpolator = NiDynamicCast<NiFloatInterpolator>(spInterpolator)) {
            return interpolator;
        }
        if (NiBlendFloatInterpolator* blend = NiDynamicCast<NiBlendFloatInterpolator>(spInterpolator)) {
            const std::uint8_t index = blend->GetHighestWeightedIndex();
            if (index != g_invalidIndex) {
                return static_cast<NiFloatInterpolator*>(blend->GetInterpolator(index));
            }
        }
        return nullptr;
    }

    NiInterpolator* spInterpolator;  // 48
    std::uint8_t    unk50[0x8];      // 50
    NiObject*       pModifier;       // 58
    std::uint8_t    unk60[0x10];     // 60
    float           fLastScaledTime;  // 70
    std::uint8_t    unk74[0x1C];     // 74
};
static_assert(sizeof(NiPSysEmitterCtlr) == 0x90, "NiPSysEmitterCtlr size");
static_assert(offsetof(NiPSysEmitterCtlr, spInterpolator) == 0x48, "spInterpolator offset");
static_assert(offsetof(NiPSysEmitterCtlr, pModifier) == 0x58, "pModifier offset");

class BSPSysMultiTargetEmitterCtlr : public NiPSysEmitterCtlr
{
public:
    void Update(NiUpdateData& a_data) override;  // compared: 0xff53a0

    void EmitParticles(float a_curTime, float a_stopTime, float a_startTime, float a_emitStart, float a_emitStop, float a_birthRate);  // callee at 0xff56b0

    BSMasterParticleSystem* pMasterParticleSystem;  // 90
};
static_assert(offsetof(NiPSysEmitterCtlr, fLastScaledTime) == 0x70, "fLastScaledTime offset");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, pMasterParticleSystem) == 0x90, "pMasterParticleSystem offset");
