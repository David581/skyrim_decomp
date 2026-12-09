// Source exposure: mixed (community headers; executable RTTI; 2013 map name; the in-tree unit BSGamepadDevice_cfbcc0; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the scaling arithmetic was written to agree with the in-tree CC0 unit BSGamepadDevice_cfbcc0 (cross-check, no body adapted); virtual slot numbers observed in the listing, order cross-checked with CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSIInputDevice, BSGamepadDevice: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIInputDevice, BSGamepadDevice: EXE_RTTI
// BSIInputDevice::~BSIInputDevice, BSIInputDevice::Initialize, BSIInputDevice::Process, BSIInputDevice::Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIInputDevice::GetKeyMapping, BSIInputDevice::GetMappingKey, BSIInputDevice::GetMappedKeycode, BSIInputDevice::IsEnabled, BSIInputDevice::Reset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGamepadDevice::SetRumble, BSGamepadDevice::SetLEDColor, BSGamepadDevice::ResetLEDColor, BSGamepadDevice::Unk_0C, BSGamepadDevice::ProcessRawInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_arg1, a_lValue, a_rValue, a_rawX, a_rawY, a_outX, a_outY: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGamepadDevice::NormalizeThumbstickValue: SYMBOLS(tesv-2013-map)
// a_deadzone, a_maxMagnitude, x, y, magnitude, scale, t: GUESS(low)
// Virtual slot positions: OBSERVED; slot numbers from the listing, order cross-checked with CommonLibSSE-NG
#pragma once

#include <cstdint>

class BSIInputDevice
{
public:
    virtual ~BSIInputDevice();
    virtual void Initialize() = 0;
    virtual void Process(float a_arg1) = 0;
    virtual void Release() = 0;
    virtual void GetKeyMapping() = 0;
    virtual void GetMappingKey() = 0;
    virtual void GetMappedKeycode() = 0;
    virtual bool IsEnabled() const = 0;
    virtual void Reset() = 0;
};

class BSGamepadDevice : public BSIInputDevice
{
public:
    virtual void SetRumble(float a_lValue, float a_rValue) = 0;
    virtual void SetLEDColor();
    virtual void ResetLEDColor();
    virtual void Unk_0C();
    virtual void ProcessRawInput(std::int32_t a_rawX, std::int32_t a_rawY, float& a_outX, float& a_outY);

    void NormalizeThumbstickValue(std::int32_t a_rawX, std::int32_t a_rawY, float a_deadzone, float a_maxMagnitude, float* a_outX, float* a_outY);
};
