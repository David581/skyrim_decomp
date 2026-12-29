// Source exposure: mixed (the pinned image listing and its run-time type information; names from the sibling decompilation f4_decomp and sibling symbol-file names, through merged units; through the included headers: community declarations, sibling sources, symbol names).
// Code origin: original reconstruction from the pinned image listing; the empty name follows the merged skyrim/ai/movement/MovementMessagePlayIdle_121a590.h, the read of the name the merged MovementMessagePlayIdle_121aa70.cpp beside it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1245ba0 PathFollowerStatePlayIdle_1245ba0::Read1245ba0
// CI hash: 0x1245ba0 ?Read1245ba0@PathFollowerStatePlayIdle_1245ba0@@UEAAXAEAVBSPathingStreamRead@@AEAVPathFollowerTargetLookup@@@Z
// Adapted bodies: NoName1245ba0 from NoName of the merged skyrim/ai/movement/MovementMessagePlayIdle_121a590.h (CC0-1.0); BSFixedStringCI from the merged skyrim/ai/movement/MovementMessagePlayIdle_121aa00.h (MIT); PathIdleData::operator new from the merged skyrim/ai/movement/MovementAgentPathFollowerStandard_11d0d60.h (MIT)
#include "PathFollowerStatePlayIdle_1245ba0.h"

// Reads a text and keeps it as a name.
inline void ReadName1245ba0(BSPathingStreamRead& a_stream, BSFixedStringCI& a_name)
{
    BSFixedString text;
    a_stream.ReadString(text);
    a_name = BSFixedStringCI(text);
}

// Reads the number of a state. guess: the state is an enumeration in the original, so the number goes through a local.
inline void ReadState1245ba0(BSPathingStreamRead& a_stream, std::uint32_t& a_state)
{
    std::uint32_t stateValue;
    a_stream.ReadUInt32(stateValue);
    a_state = stateValue;
}

// Loads the state from a stream: whether there is idle data, then the name of its animation, then the number of the state. Of the idle data
// only the name is read; the rest keeps its first values. The lookup is for the states that refer to other objects.
void PathFollowerStatePlayIdle_1245ba0::Read1245ba0(BSPathingStreamRead& a_stream, PathFollowerTargetLookup&)
{
    bool present = false;
    a_stream.ReadBool(present);
    if (present) {
        spIdleData = new PathIdleData;
        ReadName1245ba0(a_stream, spIdleData->IdleData.DynamicAnimationFilename);
    }
    ReadState1245ba0(a_stream, eState);
}
