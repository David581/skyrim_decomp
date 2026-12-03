// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x116eef0 (skyrim/interface/IMenu_116eef0): source copied, names replaced by placeholders.
// 0xb64280 Ownerb64280::Functionb64280
// CI hash: 0xb64280 ?Functionb64280@Ownerb64280@@QEAAX_NPEAURuntimeInfo@@@Z
#include "Ownerb64280.h"

// Owner differs from the file name: the CrashLogger name gives Ownerb64280::Functionb64280,
// so the function is a member of that class; IMenu is kept only as the minimal class the lint requires.
// Passes this and the 64-bit value at offset 0x10 to the worker, and forwards the third argument unchanged.
void Ownerb64280::Functionb64280(bool, RuntimeInfo* a_info)
{
    return RuntimeInfoWorker(this, unk10, a_info);
}
