// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_2_f2.cpp:197
// 0x32c330 BGSStandardSoundDef::DoResolve
// Adapted bodies: BGSStandardSoundDef::DoResolve; in the header AppendRequest (append there), BSAudioMonitor::Request::Request, BSAudioMonitor::clamp, FileID::fileID and FileID::setFileID
#include "BGSStandardSoundDef_32c330.h"

// Picks one of the sound files, not the one picked last time, and describes it; fails without files or when the conditions
// do not hold for the player.
bool BGSStandardSoundDef::DoResolve(Resolution& a_resolution) const
{
    if (!soundFiles._size || (conditions && !conditions->IsTrue(g_player3230778, g_player3230778))) {
        return false;
    }

    std::uint32_t index = Function1b53a0(soundFiles._size);
    if (soundFiles._size > 1 && index == unk54) {
        index = (index + 1) % soundFiles._size;
    }
    unk54 = index;

    a_resolution.uiAlternateID = uiAlternateID;

    const BSResource::ID& file = soundFiles[index];
    a_resolution.File.uiDir = file.uiDir;
    a_resolution.File.setFileID(file.fileID());

    const BGSSoundOutput* const output = outputModel;
    std::uint32_t                flags = 2;
    if (output && (output->flags & 1)) {
        flags = output->type == 0 ? 1 : 4;
    }
    flags |= lengthCharacteristics;
    a_resolution.uiFlags = flags;

    a_resolution.pPlayback = &soundCharacteristics;
    a_resolution.pOutput = outputModel;
    a_resolution.pCategory = category;

    std::uint8_t level = (lengthCharacteristics >> 24) & 15;
    if (level) {
        const float gain = BSAudioMonitor::clamp(level * 0.01f);
        AppendRequest(a_resolution.MonitorsA, BSAudioMonitor::Request(BGSAudioMonitors::QSmallRumbleMonitor(), gain));
    }

    level = (lengthCharacteristics >> 28) & 15;
    if (level) {
        const float gain = BSAudioMonitor::clamp(level * 0.01f);
        AppendRequest(a_resolution.MonitorsA, BSAudioMonitor::Request(BGSAudioMonitors::QBigRumbleMonitor(), gain));
    }

    return true;
}
