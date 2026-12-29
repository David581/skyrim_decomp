// Source exposure: mixed (the pinned image listing; the F4 sibling decompilation; CrashLogger PDB names and community declarations through the included headers).
// Code origin: declarations follow the sibling and the merged headers; the adapted bodies are named in the source file
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c250.cpp:195 (LoadArbiter::operator())
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c250.cpp:233 (ForEachArbiterInPathingStream)
// LoadArbiter, arbiterType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementArbiterFactoryManager: GUESS(low) STANDIN; as in the merged AutoRegisterMovementArbiterCreator_f3f20.h
// Function7999d0: GUESS(low)
// every a_*: GUESS(low)
// LoadArbiter::pController: GUESS(low)
#pragma once

#include <cstdint>

#include "MovementArbiter.h"
#include "FreeFunction_799760.h"

// The movement arbiter creators, with room for 32 entries.
template <>
class BSTCreateFactoryManager<BSFixedString, MovementArbiter, 32>
{
public:
    typedef MovementArbiter InterfaceType;
    typedef BSFixedString   KeyType;

    CreatorMap_a46f0<KeyType, IBSTCreator<MovementArbiter>, 32> factories;  // 000
};
typedef BSTCreateFactoryManager<BSFixedString, MovementArbiter, 32> MovementArbiterFactoryManager;
static_assert(sizeof(MovementArbiterFactoryManager) == 0x328, "manager size");

// Loads one stored arbiter into the controller. The merged MovementControllerNPC_7972f0.h types the controller as the NPC
// class, which does not have the lookup.
struct LoadArbiter
{
    inline BSContainer::ForEachResult operator()(BSPathingStreamRead& a_stream);

    MovementControllerAI_1215420* pController;  // 00
};

void Function7999d0(LoadArbiter& a_load, BSPathingStreamRead& a_stream);  // compared: 0x7999d0
