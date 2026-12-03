// Source exposure: mixed (the pinned image listing; the executable's RTTI; CrashLogger PDB names and sizes).
// Code origin: original, from the pinned image listing.
// 0x7b1710 MotionGestureEvent::~MotionGestureEvent
// CI hash: 0x7b1710 ??1MotionGestureEvent@@UEAA@XZ
// Adapted bodies: none
#include "MotionGestureEvent_7b1710.h"

// The compiler-generated destructor of MotionGestureEvent (no destructor is declared): it destroys userEvent,
// then stores the InputEvent vtable from InputEvent's empty destructor. The owner comes from the
// executable's RTTI through the destructor's only use, the cleanup of a MotionGestureEvent its caller receives from 0xcfb230.
// The empty constructor below is a stand-in that makes the compiler emit the class and its destructor.
MotionGestureEvent::MotionGestureEvent() {}
