// Source exposure: mixed (the pinned image listing; the executable's RTTI; CrashLogger PDB names and sizes).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x7b16d0 (bsinput/IDEvent_7b16d0): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0xcfa350 Ownercfa350::~Ownercfa350
// CI hash: 0xcfa350 ??1Ownercfa350@@UEAA@XZ
#include "Ownercfa350.h"

// The compiler-generated destructor of Ownercfa350 (no destructor is declared): it destroys userEvent,
// then stores the InputEvent vtable from InputEvent's empty destructor. The owner comes from the
// executable's RTTI through the destructor's only use, the base cleanup in the ButtonEvent, MotionGestureEvent and SixaxisEvent constructors (CrashLogger names for 0xcfafe0, 0xcfb230 and 0x7b1380).
// The empty constructor below is a stand-in that makes the compiler emit the class and its destructor.
Ownercfa350::Ownercfa350() {}
