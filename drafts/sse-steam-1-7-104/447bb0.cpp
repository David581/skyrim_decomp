// Near miss: 69.86% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x447bb0 BGSLoadGameBuffer::LoadSavedObject
// Adapted bodies: FactoryTable447bb0::Find follows the hash lookup of this project's merged unit reconstruction/skyrim_shared/actors/TESNPC.cpp
#include "include/447bb0/BGSLoadGameBuffer_447bb0.h"

// Guess: a saved flag, then the name of a registered factory that creates the object and loads it.
SavedObject447bb0* BGSLoadGameBuffer::LoadSavedObject()
{
    SavedObject447bb0* result = nullptr;
    bool hasObject;
    LoadDataEndian(&hasObject, 1, 1);
    if (hasObject) {
        BSFixedString name;
        ReadBSFixedString(name);
        SavedObjectFactory447bb0* factory = GetFactoryTable449860()->Find(name);
        result = factory ? factory->MakeInstance() : nullptr;
        result->LoadGame(this);
    }
    return result;
}
