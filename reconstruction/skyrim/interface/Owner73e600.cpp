// Source exposure: mixed (pinned image listing; private decompiler hint for callee signatures).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x975540 (skyrim/interface/SleepWaitMenu_975540): source copied, names replaced by placeholders.
// 0x73e600 Owner73e600::Function73e600
// CI hash: 0x73e600 ?Function73e600@Owner73e600@@SAX_N@Z
#include "Owner73e600.h"

// Callee975B40_73e600: GUESS(low) STANDIN
void* Callee975B40_73e600() noexcept;

// Callee975900_73e600: GUESS(low) STANDIN
void Callee975900_73e600(void* a_obj, bool* a_flag) noexcept;

// Passes the flag by address, together with the object returned by a getter, to a helper.
// The owner is kept as Owner73e600 from the file name: no PDB name or callee class
// identifies another owner.
void Owner73e600::Function73e600(bool a_flag) noexcept
{
    bool flag = a_flag;
    Callee975900_73e600(Callee975B40_73e600(), &flag);
}
