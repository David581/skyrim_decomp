// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included header, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x37fa50 ConsoleFunctions::ExtractMod
// CI hash: 0x37fa50 ?ExtractMod@ConsoleFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none
#include "ConsoleFunctions_37fa50.h"

// Reads the name of an add-on, builds the path of its manifest and the path of its compiled script in the add-on
// directory, and hands both to the function that presumably unpacks it. Returns false when the name cannot be read.
bool ConsoleFunctions::ExtractMod(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                  TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                  ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    char modName[kNameSize];
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, modName)) {
        return false;
    }
    BSString                       directory;
    const char*                    folder = g_text20b4760;
    const BSGameDataSystemUtility* system = Function15999d0();
    directory.Format(g_format1843290, system->modFolder, folder);

    FixedString260 manifestPath;
    folder = g_text20b4760;
    system = Function15999d0();
    manifestPath.Format(g_format1843298, system->modFolder, folder, modName);

    FixedString260 scriptPath;
    scriptPath.Format(g_format18432b0, directory.c_str(), modName);
    Function5b32d0(manifestPath.c_str(), scriptPath.c_str());
    return true;
}
