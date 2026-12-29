// Source exposure: mixed (community declarations; the image's run-time type information; Fallout 4 sibling (f4_decomp) bodies; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation cited in the header, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1222a20 MovementTweenerAgentFixedDelta::SaveGame
// CI hash: 0x1222a20 ?SaveGame@MovementTweenerAgentFixedDelta@@UEAAXAEAVBSPathingStreamWrite@@@Z
// Adapted bodies: MovementTweenerAgentFixedDelta::SaveGame from the unnamed function at 0x14254ffb0 of momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_f_o2.cpp:750 (CC0-1.0)
#include "MovementTweenerAgentFixedDelta_1222a20.h"

// Writes the agent's numbers to the stream, then its matrix column by column.
void MovementTweenerAgentFixedDelta::SaveGame(BSPathingStreamWrite& a_stream)
{
    a_stream.WriteFloat(unk54);
    a_stream.WriteFloat(unk58);
    a_stream.WriteFloat(unk5C);
    a_stream.WriteFloat(unk60);
    a_stream.WriteFloat(unk64);
    a_stream.WriteFloat(unk68);
    a_stream.WriteFloat(unk6C);
    a_stream.WriteFloat(unk70);
    a_stream.WriteFloat(unk74);
    a_stream.WriteFloat(unk78);
    a_stream.WriteFloat(unk7C);
    a_stream.WriteFloat(unk80);
    a_stream.WriteFloat(unk84);
    a_stream.WriteFloat(unk88);
    a_stream.WriteFloat(unk8C);
    a_stream.WriteFloat(unk90);
    a_stream.WriteFloat(unk94);
    a_stream.WriteFloat(unk98);
    a_stream.WriteFloat(unk9C);
    a_stream.WriteFloat(unkA0);
    a_stream.WriteFloat(unk28);
    a_stream.WriteFloat(unkA4);
    a_stream.WritePoint(unk2C.GetColumn(0));
    a_stream.WritePoint(unk2C.GetColumn(1));
    a_stream.WritePoint(unk2C.GetColumn(2));
}
