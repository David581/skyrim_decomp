// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers, CrashLogger PDB names and names from sibling sources).
// Code origin: original reconstruction from the pinned image listing; the constructor order follows the merged constructor in gamebryo/nianimation/NiBlendInterpolator_f5cba0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3InterpController, NiFloatInterpController, NiBoolInterpController, NiPSysModifierFloatCtlr, NiPSysModifierBoolCtlr: EXE_RTTI STANDIN; the function is in slot 0x39 of their tables. Views without members, since the function reads none
// CreateBlendInterpolator and its parameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged gamebryo/niparticle/BSProceduralLightningController_ffd910.h
// NiBlendPoint3Interpolator, NiBlendFloatInterpolator, NiBlendBoolInterpolator: EXE_RTTI STANDIN; from the tables their constructors set. Other units have their update functions
// value, valid: as in the merged units that compare the constructors 0xf73d60, 0xf689d0 and 0xf72bc0
// The constructors are declared (bool, float, byte), the order of the merged base constructor 0xf5cba0 and the one that matches here; the units for 0xf73d60, 0xf689d0 and 0xf72bc0 declare (bool, byte, float)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBlendInterpolator, MemoryManager: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiBlendInterpolator_f5cba0.h"

// A point in space.
struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class NiBlendPoint3Interpolator : public NiBlendInterpolator
{
public:
    // The engine heap; the included base class has no operator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiBlendPoint3Interpolator(bool a_managerControlled, float a_weightThreshold, std::uint8_t a_arraySize);  // callee at 0xf73d60

    NiPoint3 value;  // 48
    bool     valid;  // 54
};
static_assert(sizeof(NiBlendPoint3Interpolator) == 0x58, "NiBlendPoint3Interpolator size");

class NiBlendFloatInterpolator : public NiBlendInterpolator
{
public:
    // The engine heap; the included base class has no operator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiBlendFloatInterpolator(bool a_managerControlled, float a_weightThreshold, std::uint8_t a_arraySize);  // callee at 0xf689d0

    float value;  // 48
};
static_assert(sizeof(NiBlendFloatInterpolator) == 0x50, "NiBlendFloatInterpolator size");

class NiBlendBoolInterpolator : public NiBlendInterpolator
{
public:
    // The engine heap; the included base class has no operator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiBlendBoolInterpolator(bool a_managerControlled, float a_weightThreshold, std::uint8_t a_arraySize);  // callee at 0xf72bc0

    bool value;  // 48
};
static_assert(sizeof(NiBlendBoolInterpolator) == 0x50, "NiBlendBoolInterpolator size");

class NiPoint3InterpController
{
public:
    NiBlendInterpolator* CreateBlendInterpolator(std::uint16_t a_index, bool a_managerControlled, bool a_accumulateAnimations, float a_weightThreshold, std::uint8_t a_arraySize) const;  // compared: 0xf97d90
};

class NiFloatInterpController
{
public:
    NiBlendInterpolator* CreateBlendInterpolator(std::uint16_t a_index, bool a_managerControlled, bool a_accumulateAnimations, float a_weightThreshold, std::uint8_t a_arraySize) const;  // compared: 0xf98040
};

class NiBoolInterpController
{
public:
    NiBlendInterpolator* CreateBlendInterpolator(std::uint16_t a_index, bool a_managerControlled, bool a_accumulateAnimations, float a_weightThreshold, std::uint8_t a_arraySize) const;  // compared: 0xf988d0
};

class NiPSysModifierFloatCtlr
{
public:
    NiBlendInterpolator* CreateBlendInterpolator(std::uint16_t a_index, bool a_managerControlled, bool a_accumulateAnimations, float a_weightThreshold, std::uint8_t a_arraySize) const;  // compared: 0xfc0c60
};

class NiPSysModifierBoolCtlr
{
public:
    NiBlendInterpolator* CreateBlendInterpolator(std::uint16_t a_index, bool a_managerControlled, bool a_accumulateAnimations, float a_weightThreshold, std::uint8_t a_arraySize) const;  // compared: 0xfc1980
};
