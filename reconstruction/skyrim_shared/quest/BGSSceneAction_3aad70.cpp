// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3aad70 BGSSceneAction::LoadSceneAction
// Adapted bodies: none
#include "BGSSceneAction_3aad70.h"

// Reads the subrecords that all kinds of action share, up to the one with the last phase. An unknown subrecord or one that
// cannot be read ends the loading without success; only a failure to read the flags is passed over.
bool BGSSceneAction::LoadSceneAction(TESFile* a_mod)
{
    std::uint32_t actor;
    std::uint32_t start;
    std::uint32_t end;
    std::uint32_t number;
    bool          ok = true;
    bool          done = false;
    while (!done && ok) {
        a_mod->SeekNextSubrecord();
        switch (a_mod->GetCurrentSubRecordType()) {
        case kNAM0:
            break;
        case kALID:
            ok = ReadSwapped(a_mod, actor);
            actorID = actor;
            break;
        case kSNAM:
            ok = ReadSwapped(a_mod, start);
            startPhase = static_cast<std::uint16_t>(start);
            break;
        case kENAM:
            ok = ReadSwapped(a_mod, end);
            endPhase = static_cast<std::uint16_t>(end);
            done = true;
            break;
        case kFNAM:
            ReadSwapped(a_mod, flags);
            break;
        case kINAM:
            ok = ReadSwapped(a_mod, number);
            index = number;
            break;
        default:
            ok = false;
            break;
        }
    }
    return ok;
}
