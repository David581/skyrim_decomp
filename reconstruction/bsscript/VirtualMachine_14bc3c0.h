// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSScript::Object, BSScript::Object::TryLockForRunning, BSScript::Object::UnlockForRunning: CRASHLOGGER_PDB(59818@2026.10.24)
// VirtualMachine, VirtualMachine::Function14bc3c0: GUESS(low); the owner class is a stand-in, the image gives no class for this function
// BSScript: CRASHLOGGER_PDB(59818@2026.10.24); the namespace of the script types in the generated layout
#pragma once

namespace BSScript
{
    class Object
    {
    public:
        bool TryLockForRunning(void* a_runner);
        void UnlockForRunning(void* a_runner);
    };
}

class VirtualMachine
{
public:
    // Moves the running lock from the incoming object to the current one; false when the current one is busy.
    bool Function14bc3c0(BSScript::Object* const* a_current, BSScript::Object* const* a_incoming, void* a_runner, bool* a_locked);  // compared: 0x14bc3c0
};
