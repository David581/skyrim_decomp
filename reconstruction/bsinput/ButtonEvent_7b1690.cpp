// Source exposure: mixed (the pinned image listing; the executable's RTTI; CrashLogger PDB names and sizes).
// Code origin: original, from the pinned image listing.
// 0x7b1690 ButtonEvent::~ButtonEvent
// CI hash: 0x7b1690 ??1ButtonEvent@@UEAA@XZ
// Adapted bodies: none
#include "ButtonEvent_7b1690.h"

// The compiler-generated destructor of ButtonEvent (no destructor is declared): it destroys userEvent,
// then stores the InputEvent vtable from InputEvent's empty destructor. The owner comes from the
// executable's RTTI through the destructor's only use, the cleanup of ButtonEvent locals in the functions that build one.
// The empty constructor below is a stand-in that makes the compiler emit the class and its destructor.
ButtonEvent::ButtonEvent() {}
