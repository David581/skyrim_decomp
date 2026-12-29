// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling source).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfd1730 BSStream::RegisterSaveObject
// Adapted bodies: BSStream::RegisterSaveObject from momusdigital/f4_decomp@ac7151ed (CC0-1.0); NiTLargeArray::SetAt (header), as in the merged bssystem/NiStream_ee3980.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_f_f4.cpp:404
#include "BSStream_fd1730.h"

// Registers an object for saving. With a reference map, an object known by name in another file is replaced by a reference to
// it, and any other one is noted in the list of node references.
bool BSStream::RegisterSaveObject(NiObject* a_object)
{
    if (objectRefMap) {
        NiObject*     saveObject = a_object;
        std::uint32_t linkID;
        if (registerMap.GetAt(a_object, linkID)) {
            return false;
        }

        NiPointer<BSReference> reference;
        NiObjectNET* const     named = NiDynamicCastObjectNET(a_object);
        if (named && GetObjectReference(named->m_kName._data)) {
            reference = new BSReference(named->m_kName._data);
            saveObject = reference;
        } else {
            nodeReferences->AddParentRef(*this, a_object);
        }
        registerMap.SetAt(a_object, objects._freeIdx);
        objects.Add(NiPointer<NiObject>(saveObject));
        return true;
    }
    return NiStream::RegisterSaveObject(a_object);
}
