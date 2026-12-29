// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCharacterProxy_b9d140, hkpAllCdPointCollector_b9d140: CRASHLOGGER_PDB(59818@2026.10.24); hkpCharacterProxy and hkpAllCdPointCollector there, the address suffix is added here
// integrate, hkStepInfo: SYMBOLS(tesv-2013-map)
// integrateWithCollectors_b9e4e0, kNoHitDistance, kInplaceCapacity, a_stepInfo, a_gravity, a_mode, a_startCollector, a_castCollector: GUESS(low)
#pragma once

#include <cstdint>

#include "hkpAllCdPointCollector_3ffbe0.h"

class hkStepInfo;

// The merged hkpAllCdPointCollector declares its destructor out of line; here the collectors live and end inside the caller.
class hkpAllCdPointCollector_b9d140 : public hkpCdPointCollector_3ffbe0
{
public:
    static constexpr float kNoHitDistance = 3.40282e+38f;
    static constexpr std::uint32_t kInplaceCapacity = 0x80000008;

    hkpAllCdPointCollector_b9d140()
    {
        hits._data = hits.storage;
        hits._capacityAndFlags = static_cast<std::int32_t>(kInplaceCapacity);
        hits._size = 0;
        earlyOutDistance = kNoHitDistance;
    }
    ~hkpAllCdPointCollector_b9d140() override { hits._size = 0; }  // 00
    void AddCdPoint(const hkpCdPoint& a_point) override;  // 01, declared only
    void Reset() override;  // 02, declared only

    RootCdPointArray3ffbe0 hits;  // 10
};

// Only the two member functions; no field of the proxy is used here.
class hkpCharacterProxy_b9d140
{
public:
    // Moves the character by one step, with two collectors of its own for the start position and the cast.
    void integrate(const hkStepInfo& a_stepInfo, const hkVector4& a_gravity);  // compared: 0xb9d140

    // The merged Objb9d280.h declares this callee with integers for the references.
    void integrateWithCollectors_b9e4e0(const hkStepInfo& a_stepInfo, const hkVector4& a_gravity, std::uint32_t a_mode,
        hkpAllCdPointCollector_b9d140& a_startCollector, hkpAllCdPointCollector_b9d140& a_castCollector);  // callee at 0xb9e4e0, declared only
};
