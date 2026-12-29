// Source exposure: mixed (community declarations, CrashLogger PDB names, the pinned image listing and the merged TESNPC lookup unit).
// Code origin: original reconstruction from the pinned image listing; FactoryTable::Find follows the pointer-keyed hash lookup of reconstruction/skyrim_shared/actors/TESNPC.cpp (FindOverlays); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x447bb0 BGSLoadGameBuffer::LoadSavedObject
// Adapted bodies: FactoryTable::Find follows the pointer-keyed hash lookup of reconstruction/skyrim_shared/actors/TESNPC.cpp (FindOverlays), itself a reconstruction; only that lookup shape is reused. CrashLogger records a void prototype for 0x447bb0; the body returns the created object in RAX.
#include "BGSLoadGameBuffer_447bb0.h"

// Reads the presence flag, then the name of the saved class; the factory makes an object of that
// class and the object reads its own state from this buffer.
SavedObject* BGSLoadGameBuffer::LoadSavedObject()
{
    SavedObject* result = nullptr;
    bool hasObject;
    LoadDataEndian(&hasObject, 1, 1);
    if (hasObject) {
        BSFixedString name;
        ReadBSFixedString(name);
        SavedObjectFactory* factory = GetFactoryTable()->Find(name);
        SavedObject* object = factory ? factory->Create() : nullptr;
        // NOTE: original quirk (R36): the factory result is not null-checked before LoadGame; a missing factory would fault.
        object->LoadGame(this);
        result = object;
    }
    return result;
}
