// Source exposure: mixed (the pinned image listing; the executable's RTTI; CrashLogger PDB names and sizes).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x7b1a90 ButtonEvent::~ButtonEvent
// CI hash: 0x7b1a90 ??_GButtonEvent@@UEAAPEAXI@Z
// Adapted bodies: none
#include "ButtonEvent_7b1a90.h"

// The scalar deleting destructor of ButtonEvent is compiler-generated: it destroys the strings, stores
// the InputEvent vtable from the inlined base destructor and frees the object when asked to.
// The empty constructor is a stand-in that makes the compiler emit the vtable and that destructor.
ButtonEvent::ButtonEvent() {}
