// Source exposure: mixed (the pinned image listing; the executable's RTTI; CrashLogger PDB names and sizes).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x7b16d0 (bsinput/IDEvent_7b16d0): source copied, names replaced by placeholders.
// BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// Ownercfa3e0: GUESS(low) STANDIN
// InputEvent: GUESS(low) STANDIN
#pragma once
#include "IDEvent_7b16d0.h"

// Ownercfa3e0 and its derived classes declare no destructor: the compiler-generated one destroys
// userEvent and then runs InputEvent's, and it drops the class's own vtable store.
class Ownercfa3e0 : public InputEvent
{
public:
    Ownercfa3e0();  // stand-in: defined in the .cpp so the compiler emits the class's vtable and destructor

    BSFixedString userEvent;  // 18
    std::uint32_t unk20;      // 20
};
static_assert(sizeof(Ownercfa3e0) == 0x28, "Ownercfa3e0 size");
