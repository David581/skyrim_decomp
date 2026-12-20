// Source exposure: mixed (community declarations; CrashLogger community PDB names; the pinned image listing).
// Code origin: declarations written by hand from the community headers and the pinned image listing; the body is in the matching .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSInputDeviceManager, BSInputDeviceManager::PollInputDevices, BSInputDeviceManager::devices: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputDeviceManager::PollInputDevices: CRASHLOGGER_PDB(59818@2026.10.24)
// BSInputDeviceManager::queuedGamepadEnableValue, valueQueued, pollingEnabled, remoteGamepadEventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIInputDevice, BSIInputDevice::Initialize, BSIInputDevice::Process, InputEvent, BSRemoteGamepadEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSource, BSTEventSource::SendEvent, BSInputEventQueue, BSInputEventQueue::queueHead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputEventQueue::ClearInputQueue, BSInputEventQueue::GetSingleton, ControlMap, ControlMap::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Rumble, Rumble::Update: CRASHLOGGER_PDB(59818@2026.10.24); the PDB prototype gives a camera pointer, the image passes only the frame time
// BSInputDeviceManager::kDeviceCount, BSInputDeviceManager::unk58, BSInputDeviceManager::unk93, BSInputDeviceManager::unkF0, BSInputDeviceManager::unkF1: GUESS(low)
// BSInputEventQueue::unk00, BSInputEventQueue::singleton, ControlMap::singleton, ControlMap::ProcessQueuedEvents: GUESS(low)
// BSRemoteGamepadEvent::unk00, BSTEventSource::unk00: GUESS(low)
// Layout note: this build polls six device slots and keeps the remote gamepad source at 0x98, so the members after
// the devices sit 0x10 later than the community and PDB layouts give; the offsets here are the ones the image reads.
#pragma once

#include <cstddef>
#include <cstdint>

class InputEvent;

struct BSRemoteGamepadEvent
{
    std::uint8_t unk00;  // 00
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // external

    std::uint8_t unk00[0x58];  // 00
};

class BSIInputDevice
{
public:
    virtual ~BSIInputDevice();                   // 00
    virtual void Initialize() = 0;               // 01
    virtual void Process(float a_timeDelta) = 0;  // 02
};

class BSInputEventQueue
{
public:
    static BSInputEventQueue* GetSingleton()
    {
        return singleton;
    }

    void ClearInputQueue();  // external

    static BSInputEventQueue* singleton;  // external

    std::uint8_t unk00[0x558];  // 000
    InputEvent* queueHead;      // 558
};
static_assert(offsetof(BSInputEventQueue, queueHead) == 0x558, "BSInputEventQueue::queueHead offset");

class ControlMap
{
public:
    static ControlMap* GetSingleton()
    {
        return singleton;
    }

    void ProcessQueuedEvents(InputEvent* a_head);  // external

    static ControlMap* singleton;  // external
};

namespace Rumble
{
    void Update(float a_timeDelta);  // external
}

class BSInputDeviceManager : public BSTEventSource<InputEvent*>
{
public:
    static constexpr std::uint32_t kDeviceCount = 6;

    void PollInputDevices(float a_secsSinceLastFrame);  // compared: 0xcf95f0

    std::uint64_t unk58;                                          // 58
    BSIInputDevice* devices[kDeviceCount];                        // 60
    bool queuedGamepadEnableValue;                                // 90
    bool valueQueued;                                             // 91
    bool pollingEnabled;                                          // 92
    std::uint8_t unk93[5];                                        // 93
    BSTEventSource<BSRemoteGamepadEvent> remoteGamepadEventSource;  // 98
    bool unkF0;                                                   // F0
    std::uint8_t unkF1[0xF];                                      // F1
};
static_assert(offsetof(BSInputDeviceManager, devices) == 0x60, "BSInputDeviceManager::devices offset");
static_assert(offsetof(BSInputDeviceManager, remoteGamepadEventSource) == 0x98, "BSInputDeviceManager::remoteGamepadEventSource offset");
static_assert(offsetof(BSInputDeviceManager, unkF0) == 0xF0, "BSInputDeviceManager::unkF0 offset");
