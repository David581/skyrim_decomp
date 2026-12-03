// Source exposure: mixed (the pinned image listing; the executable's RTTI; CrashLogger PDB names and sizes).
// Code origin: original, from the pinned image listing.
// 0x7b1740 SixaxisEvent::~SixaxisEvent
// CI hash: 0x7b1740 ??1SixaxisEvent@@UEAA@XZ
// Adapted bodies: none
#include "SixaxisEvent_7b1740.h"

// The compiler-generated destructor of SixaxisEvent (no destructor is declared): it destroys userEvent,
// then stores the InputEvent vtable from InputEvent's empty destructor. The owner comes from the
// executable's RTTI through the destructor's only use, the cleanup of a SixaxisEvent its caller receives from 0x7b1380.
// The empty constructor below is a stand-in that makes the compiler emit the class and its destructor.
SixaxisEvent::SixaxisEvent() {}
