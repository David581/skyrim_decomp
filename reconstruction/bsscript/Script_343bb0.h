// Source exposure: mixed (the pinned image listing; CrashLogger PDB size).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Script, TESObjectREFR, ScriptLocals: EXE_RTTI
// Script::Function343bb0, ScriptRunManager343bb0, ScriptRunManager343bb0::Get386ea0, ScriptRunManager343bb0::Execute386f20: GUESS(low)
#pragma once

class ScriptLocals;
class TESObjectREFR;
class Script;

class ScriptRunManager343bb0
{
public:
    static ScriptRunManager343bb0* Get386ea0();
    bool Execute386f20(Script* a_script, TESObjectREFR* a_target, ScriptLocals* a_locals, TESObjectREFR* a_container,
                       bool a_partial, bool a_effectStart, bool a_effectFinish, float a_elapsed);
};

class Script
{
public:
    void Function343bb0(TESObjectREFR* a_target, ScriptLocals* a_locals);
};
