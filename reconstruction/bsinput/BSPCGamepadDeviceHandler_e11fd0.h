// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; community PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPCGamepadDeviceHandler, BSPCGamepadDeviceDelegate, Release, currentPCGamePadDelegate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputEventQueue, EnqueueDeviceConnectEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// g_inputEventQueue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSInputEventQueue
{
public:
    void EnqueueDeviceConnectEvent(std::uint32_t a_device, bool a_connected);
};

extern BSInputEventQueue* g_inputEventQueue;

class BSPCGamepadDeviceDelegate
{
public:
    virtual ~BSPCGamepadDeviceDelegate();
};

class BSPCGamepadDeviceHandler
{
public:
    virtual ~BSPCGamepadDeviceHandler();
    virtual void Release();

    BSPCGamepadDeviceDelegate* currentPCGamePadDelegate;
};

static_assert(offsetof(BSPCGamepadDeviceHandler, currentPCGamePadDelegate) == 0x08, "currentPCGamePadDelegate offset");
static_assert(sizeof(BSPCGamepadDeviceHandler) == 0x10, "BSPCGamepadDeviceHandler size");
