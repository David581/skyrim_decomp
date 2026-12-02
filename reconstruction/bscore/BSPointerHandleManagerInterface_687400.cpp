// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; the callee name is also from the CrashLogger PDB.
// 0x687400 BSPointerHandleManagerInterface::Function687400
// CI hash: 0x687400 ?Function687400@BSPointerHandleManagerInterface@@SAPEAIPEAUBSHandleSource@@PEAI@Z
// Adapted bodies: none
#include "BSPointerHandleManagerInterface_687400.h"

// Writes a handle for a_obj to a_out and returns a_out. A null object, or one whose flags28
// has any of its low ten bits set, goes through CreateRefHandleId. Otherwise a_out receives
// the shared invalid handle value. The owner is kept as the file's class: nothing here shows
// another owner, and the function takes the object as a parameter instead of using this.
std::uint32_t* BSPointerHandleManagerInterface::Function687400(BSHandleSource* a_obj, std::uint32_t* a_out)
{
    if (a_obj == nullptr || (a_obj->flags28 & 0x3FFu) != 0) {
        CreateRefHandleId(a_out, a_obj);
        return a_out;
    }
    *a_out = kInvalidRefHandle;
    return a_out;
}
