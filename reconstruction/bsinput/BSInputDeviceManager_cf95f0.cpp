// Source exposure: mixed (community declarations; CrashLogger community PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf95f0 BSInputDeviceManager::PollInputDevices
// Adapted bodies: none
#include "BSInputDeviceManager_cf95f0.h"

// Polls every present device, lets the control map and rumble see the frame, sends the queued input events
// to the sinks and clears the queue; a pending remote gamepad notice is sent once and then cleared.
void BSInputDeviceManager::PollInputDevices(float a_secsSinceLastFrame)
{
    for (std::uint32_t i = 0; i < kDeviceCount; ++i) {
        if (devices[i]) {
            devices[i]->Process(a_secsSinceLastFrame);
        }
    }

    ControlMap::GetSingleton()->ProcessQueuedEvents(BSInputEventQueue::GetSingleton()->queueHead);
    Rumble::Update(a_secsSinceLastFrame);

    {
        InputEvent* head = BSInputEventQueue::GetSingleton()->queueHead;
        SendEvent(&head);
    }
    BSInputEventQueue::GetSingleton()->ClearInputQueue();

    const bool pending = unkF0;
    unkF0 = false;
    if (pending) {
        BSRemoteGamepadEvent event{};
        remoteGamepadEventSource.SendEvent(&event);
    }
}
