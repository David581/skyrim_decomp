// Source exposure: mixed (class names and bases from the image's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x133b80 UI_DialogMessage::~UI_DialogMessage
// CI hash: 0x133b80 ??_GUI_DialogMessage@@UEAAPEAXI@Z
// Adapted bodies: none
#include "UI_DialogMessage_133b80.h"

// The message dialog currently shown, private to this file and cleared when it is destroyed.
static UI_DialogMessage* openDialog369acd8 = nullptr;

UI_DialogMessage::~UI_DialogMessage()
{
    openDialog369acd8 = nullptr;
}
