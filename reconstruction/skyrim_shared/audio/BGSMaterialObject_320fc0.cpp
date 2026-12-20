// Source exposure: mixed (community headers, CrashLogger PDB names, and the pinned image listing; through bscore/AutoMemContext.h, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x320fc0 BGSMaterialObject::BGSMaterialObject
// 0x321200 BGSMaterialObject::ClearData
// 0x3212d0 BGSMaterialObject::Load
// 0x321c40 BGSMaterialObject::~BGSMaterialObject
// Adapted bodies: none in this unit; the shared header it includes names its own.
// CI hash: 0x320fc0 ??0BGSMaterialObject@@QEAA@XZ
// CI hash: 0x321200 ?ClearData@BGSMaterialObject@@UEAAXXZ
// CI hash: 0x3212d0 ?Load@BGSMaterialObject@@UEAA_NPEAVTESFile@@@Z
// CI hash: 0x321c40 ??_GBGSMaterialObject@@UEAAPEAXI@Z
#include "BGSMaterialObject_320fc0.h"

// Builds the three bases and the empty block list and tags the form type.
// The CrashLogger PDB names this constructor BGSMaterialObject::ctor.
BGSMaterialObject::BGSMaterialObject()
{
    formType = 0x7E;
}

// Frees the raw blocks and releases the property list inside the form allocation context.
void BGSMaterialObject::ClearData()
{
    AutoMemContext ctx(0x65);
    fileData.Clear(true);
    properties.Clear();
}

// Reads the material object subrecords: editor ID, script data, bounds, model, directional data and raw blocks.
// The published function extent is 0x27d bytes (one trailing byte past the CrashLogger PDB's 0x27c size).
bool BGSMaterialObject::Load(TESFile* a_mod)
{
    AutoMemContext ctx(0x65);
    PrepareLoad(*a_mod);

    for (std::int32_t chunkId = a_mod->GetCurrentSubRecordType(); chunkId != 0; chunkId = a_mod->GetCurrentSubRecordType()) {
        switch (chunkId) {
        case 0x44494445:  // 'EDID'
        {
            AutoMemContext edidCtx(0x65);
            AutoScrapBuffer buf(a_mod->chunkSize, 8);
            void* ptr = buf.QPtr();
            a_mod->ReadData(ptr, 0x200);
            SetFormEditorID(static_cast<const char*>(ptr));
            break;
        }
        case 0x44414D56:  // 'VMAD'
            LoadScriptData(a_mod);
            break;
        case 0x41544144:  // 'DATA'
            ReadDirectionalData(a_mod, &directionalData);
            break;
        case 0x444E424F:  // 'OBND'
            LoadObjectBound(a_mod);
            break;
        case 0x4C444F4D:  // 'MODL'
        case 0x54444F4D:  // 'MODT'
            static_cast<TESModel*>(this)->LoadModelChunk(a_mod);
            break;
        case 0x4D414E44:  // 'DNAM'
            LoadFileChunk(a_mod);
            break;
        default:
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }

    SetInitialized(true);
    return true;
}

// Clears the form data, then the block list, the material base, the model and the form.
// The compared address is the scalar deleting destructor emitted for this virtual destructor
// (named BGSMaterialObject::dtor_deleting in the CrashLogger PDB).
BGSMaterialObject::~BGSMaterialObject()
{
    BGSMaterialObject::ClearData();
}
