// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/hkbNode.h, community declarations and CrashLogger PDB layouts; through the included map header, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc5bc50 hkDataWorldDict_c5bc50::NewObject
// CI hash: 0xc5bc50 ?NewObject@hkDataWorldDict_c5bc50@@QEBAPEAVhkDataObjectDict_c5bc50@@AEBUClassRef_c5bc50@@@Z
// Adapted bodies: none.
#include "hkDataWorldDict_c5bc50.h"

// Makes an empty object of the given class and files it with the tracker, which holds one reference.
hkDataObjectDict_c5bc50* hkDataWorldDict_c5bc50::NewObject(const ClassRef_c5bc50& a_class) const
{
    hkDataObjectDict_c5bc50* object = new hkDataObjectDict_c5bc50(a_class.cls);
    ++object->referenceCount;
    tracker->Add(object);
    return object;
}
