// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x7cede0 ExitCartBeginHandler::Handle_140722F20
// CI hash: 0x7cede0 ?Handle_140722F20@ExitCartBeginHandler@@QEAA_NPEAVCharacter@@@Z
// Adapted bodies: none
#include "ExitCartBeginHandler_7cede0.h"

#include "../../skyrim_shared/actors/Character_6adf40.h"

// Passes a_object to TESObjectREFRSync::Remove, then calls Function6adf40 on a_object and returns true.
bool ExitCartBeginHandler::Handle_140722F20(Character* a_object)
{
    TESObjectREFRSync::Remove(a_object);
    a_object->Function6adf40();
    return true;
}
