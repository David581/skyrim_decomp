// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LocalMapMenu, LocalMapMenu::InputHandler, LocalMapMenu::InputHandler::~InputHandler: EXE_RTTI
// LocalMapMenu::InputHandler::CanProcess, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot of MenuEventHandler
// LocalMapMenu::InputHandler::menu, LocalMapMenu::shown, LocalMapMenu::pending, LocalMapMenu::active: GUESS(low); named as in the merged skyrim/interface/LocalMapMenu_992f30.h
// LocalMapMenu::unkFront, handled: GUESS(low); the first covers the picture, the movie values and the markers, not used here
// MenuEventHandler, InputEvent, INPUT_EVENT_TYPE, UserEvents, g_userEvents32048d0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/controls/InputEvent_95fb80.h"
#include "skyrim/interface/MenuControls_99bbf0.h"
#include "unmapped/support/UserEvents_d04050.h"

// The local map inside the map menu; a partial view, only the members read here.
// Declared again because InputHandler has a base without CanProcess in the merged skyrim/interface/LocalMapMenu_992f30.h
// and is a class of its own in the merged skyrim/controls/InputHandler_994bd0.h.
class LocalMapMenu
{
public:
    // Handles the input of the local map.
    class InputHandler : public MenuEventHandler
    {
    public:
        ~InputHandler() override;                       // 00
        bool CanProcess(InputEvent* a_event) override;  // 01, compared: 0x9948a0

        LocalMapMenu* menu;  // 10
    };
    static_assert(sizeof(InputHandler) == 0x18, "LocalMapMenu::InputHandler size");

    std::uint8_t unkFront[0x303FC];  // 00000
    bool         shown;              // 303FC
    bool         pending;            // 303FD
    bool         active;             // 303FE
};
static_assert(offsetof(LocalMapMenu, active) == 0x303FE, "LocalMapMenu::active offset");
