// Source exposure: mixed (community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation through the included header; merged units of this project; the pinned image listing).
// Code origin: declarations follow CommonLibSSE-NG and merged units, mainly skyrim/interface/ContainerMenu_911cb0.h; the rest is from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FxDelegateArgs, FxDelegateArgs::Respond, _responseID, _handler, _movieView, _args, _numArgs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged skyrim/interface/ContainerMenu_911cb0.h
// GetString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of GFxValue there
// SetString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of GFxValue there
// BSInputDeviceManager: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what is called here is declared
// ControlMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what is called here is declared
// BSFixedString: from bscore/BSFixedString.h, labelled there
// HasValue: GUESS(low); as in the merged skyrim/interface/KeyMappingCollector_9a8880.h
// GFxValue, FxResponseArgsBase, FxResponseArgs: from skyrim/interface/FxResponseArgs.h, labelled there
// Function991e30, Functioncf97b0, Functioncefd90, DeviceKind, kKeyboard, kMouse, kGamepad, g_controlMap31a5690, g_inputDeviceManager3204b30, eventName, buttonName, result, response, a_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "skyrim/interface/FxResponseArgs.h"

class FxDelegateHandler;

// guess: the devices whose buttons an event can be on.
enum DeviceKind : std::uint32_t
{
    kKeyboard = 0,
    kMouse = 1,
    kGamepad = 2
};

class BSInputDeviceManager
{
public:
    bool Functioncf97b0();  // callee at 0xcf97b0; guess: whether a gamepad is in use
};

class ControlMap
{
public:
    // Finds the name of the button for an event on a device; false when there is none.
    bool Functioncefd90(const BSFixedString& a_eventName, DeviceKind a_device, BSFixedString& a_buttonName);  // callee at 0xcefd90
};

extern BSInputDeviceManager* g_inputDeviceManager3204b30;  // data at 0x3204b30
extern ControlMap*           g_controlMap31a5690;          // data at 0x31a5690

// The text of a value; a managed one points at its text.
inline const char* GetString(const GFxValue& a_value)
{
    return a_value.IsManaged() ? *static_cast<const char* const*>(a_value.value.object) : a_value.value.string;
}

// Lets go of what a value holds and gives it a text.
inline void SetString(GFxValue& a_value, const char* a_text)
{
    if (a_value.IsManaged()) {
        a_value.objectInterface->ObjectRelease(&a_value, a_value.value.object);
        a_value.objectInterface = nullptr;
    }
    a_value.value.string = a_text;
    a_value.type = GFxValue::kString;
}

// What a script call hands to the function it reaches.
class FxDelegateArgs
{
public:
    void Respond(FxResponseArgsBase& a_params) const;  // callee at 0x117a8a0

    GFxValue           _responseID;  // 00
    FxDelegateHandler* _handler;     // 18
    GFxMovieView*      _movieView;   // 20
    const GFxValue*    _args;        // 28
    std::uint32_t      _numArgs;     // 30
};
static_assert(offsetof(FxDelegateArgs, _args) == 0x28, "_args offset");

void Function991e30(const FxDelegateArgs& a_params);  // compared: 0x991e30
