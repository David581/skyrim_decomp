// Source exposure: mixed (the pinned image listing; the executable's RTTI; CrashLogger PDB names and sizes).
// Code origin: original, from the pinned image listing.
// 0x7b16d0 IDEvent::~IDEvent
// CI hash: 0x7b16d0 ??1IDEvent@@UEAA@XZ
// Adapted bodies: none
#include "IDEvent_7b16d0.h"

// The compiler-generated destructor of IDEvent (no destructor is declared): it destroys userEvent,
// then stores the InputEvent vtable from InputEvent's empty destructor. The owner comes from the
// executable's RTTI through the destructor's only use, the base cleanup in the ButtonEvent, MotionGestureEvent and SixaxisEvent constructors (CrashLogger names for 0xcfafe0, 0xcfb230 and 0x7b1380).
// The empty constructor below is a stand-in that makes the compiler emit the class and its destructor.
IDEvent::IDEvent() {}
