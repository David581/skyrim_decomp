// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x451520 ObjectListItem_451520::LoadBuffer
// CI hash: 0x451520 ?LoadBuffer@ObjectListItem_451520@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none.
#include "ObjectListItem_451520.h"

// A reference that nothing counts gets the empty handle, any other one the handle it is known by.
inline ObjectRefHandle MakeHandle(TESObjectREFR* a_ref)
{
    ObjectRefHandle handle;
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        handle.handle = g_invalidHandle;
    } else {
        CreateRefHandle_17e640(handle, a_ref);
    }
    return handle;
}

// Reads the reference, the object and the four values after it.
void ObjectListItem_451520::LoadBuffer(BGSLoadGameBuffer* a_buffer)
{
    {
        std::uint32_t formID = 0;
        ReadFormID_637ab0(a_buffer, formID);
        handle = MakeHandle(dynamic_cast<TESObjectREFR*>(LookupFormByID_1e5860(formID)));
    }
    {
        std::uint32_t formID = 0;
        ReadFormID_637ab0(a_buffer, formID);
        object = dynamic_cast<TESBoundObject*>(LookupFormByID_1e5860(formID));
    }
    a_buffer->LoadDataEndian(&unk20, sizeof(unk20), sizeof(unk20));
    a_buffer->LoadDataEndian(&unk24, sizeof(unk24), sizeof(unk24));
    a_buffer->LoadDataEndian(&unk28, sizeof(unk28), sizeof(unk28));
    a_buffer->LoadDataEndian(&unk2C, sizeof(unk2C), sizeof(unk2C));
}
