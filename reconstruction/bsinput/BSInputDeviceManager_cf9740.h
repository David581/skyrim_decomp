// Source exposure: mixed (pinned image listing; community source).
// Code origin: original, from the pinned image listing; class layout and virtual slots from the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSInputDeviceManager, devices, BSIInputDevice, GetMappingKey, Initialize, Process, Release, GetKeyMapping, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetDeviceMappingKey, a_device, a_mapping, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString;

class BSIInputDevice
{
public:
    virtual ~BSIInputDevice();                                                    // 00
    virtual void          Initialize();                                           // 01
    virtual void          Process(float a_arg1);                                  // 02
    virtual void          Release();                                              // 03
    virtual bool          GetKeyMapping(std::uint32_t a_key, BSFixedString& a_mapping);  // 04
    virtual std::uint32_t GetMappingKey(const BSFixedString& a_mapping);          // 05
};

class BSInputDeviceManager
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58

    BSIInputDevice* devices[4];  // 60

    std::uint32_t GetDeviceMappingKey(std::int32_t a_device, const BSFixedString& a_mapping);
};
static_assert(offsetof(BSInputDeviceManager, devices) == 0x60, "BSInputDeviceManager::devices offset");
