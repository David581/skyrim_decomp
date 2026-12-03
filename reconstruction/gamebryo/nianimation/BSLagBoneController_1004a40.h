// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSLagBoneController, BSLagBoneController::Function1004a40: GUESS(low)
// NativeFunction1Func1 (callee at 0xef8370): CRASHLOGGER_PDB(59818@2026.10.24)
// Function1003a70 (tail callee): GUESS(low)
#pragma once

class BSLagBoneController
{
public:
    void Function1004a40();
};

// NativeFunction1Func1: CRASHLOGGER_PDB(59818@2026.10.24)
void NativeFunction1Func1(BSLagBoneController* a_this);

// Function1003a70: GUESS(low)
void Function1003a70(BSLagBoneController* a_this);
