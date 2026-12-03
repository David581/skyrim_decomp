// Source exposure: mixed (pinned image listing; private decompiler hint for callee signatures).
// Code origin: original, from the pinned image listing.
// 0x975540 SleepWaitMenu::Function975540
// CI hash: 0x975540 ?Function975540@SleepWaitMenu@@SAX_N@Z
// Adapted bodies: none
#include "SleepWaitMenu_975540.h"

// Callee975B40: GUESS(low); the callee at 0x975B40, no arguments, returns an object pointer.
void* Callee975B40() noexcept;
// Callee975900: GUESS(low); the callee at 0x975900, takes an object pointer and a flag by reference.
void Callee975900(void* a_obj, bool* a_flag) noexcept;

// Passes the flag by address, together with the object returned by a getter, to a helper.
// The owner is kept as SleepWaitMenu from the file name: no PDB name or callee class
// identifies another owner.
void SleepWaitMenu::Function975540(bool a_flag) noexcept
{
    bool flag = a_flag;
    Callee975900(Callee975B40(), &flag);
}
