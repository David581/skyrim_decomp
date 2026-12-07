// Source exposure: mixed (class names and bases from the image's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x133b80 UI_DialogMessage::~UI_DialogMessage
// CI hash: 0x133b80 ??_GUI_DialogMessage@@UEAAPEAXI@Z
// Adapted bodies: none
#include "UI_DialogMessage_133b80.h"

// A global slot that is cleared whenever a message dialog is destroyed. Nothing in this
// function stores to it, and its role is unconfirmed; our guess is that it tracks the shown dialog.
static UI_DialogMessage* dialogSlot369acd8 = nullptr;

UI_DialogMessage::~UI_DialogMessage()
{
    dialogSlot369acd8 = nullptr;
}
