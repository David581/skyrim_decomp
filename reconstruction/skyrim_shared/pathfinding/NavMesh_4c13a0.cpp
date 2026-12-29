// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; run-time type information of the image; merged units through the included headers; the pinned image listing; momusdigital/fnv_decomp@2b07cb3e and momusdigital/f4_decomp@ac7151ed, their NavMesh::Load read after the match to check the repeated deleted test).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c13a0 NavMesh::Load
// CI hash: 0x4c13a0 ?Load@NavMesh@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: none
#include "NavMesh_4c13a0.h"

// Reads a navigation mesh record and ties the mesh to its entry in the info map.
// Gives false for a deleted form and for a record of another type.
bool NavMesh::Load(TESFile* a_mod)
{
    AutoMemContext context(kNavMeshLoadContext);

    PrepareLoad(*a_mod);
    if (IsDeleted() || static_cast<FormType>(a_mod->GetFormType()) != kNavMeshForm) {
        return false;
    }

    // The game repeats the deleted test here, although only the record type was read since the first one.
    // Fallout: New Vegas reads the record header between its two tests, so there the flag can have changed;
    // here PrepareLoad runs before both, and Fallout 4 still has the second test as well.
    if (!IsDeleted()) {
        do {
            switch (a_mod->GetCurrentSubRecordType()) {
            case 0x44414D56u:
                LoadScriptData(a_mod);
                break;
            case 0x44494445u: {
                AutoMemContext  textContext(kFormTextContext);
                AutoScrapBuffer buffer(a_mod->GetChunkSize(), kScratchAlignment);
                char* const     editorID = static_cast<char*>(buffer.QPtr());
                a_mod->ReadData(editorID, kEditorIDReadLimit);
                SetFormEditorID(editorID);
                break;
            }
            case 0x444E424Fu:
                LoadObjectBound(a_mod);
                break;
            case 0x4D4E564Eu: {
                const std::uint32_t size = a_mod->GetChunkSize();
                AutoScrapBuffer     buffer(size, kScratchAlignment);
                void* const         data = buffer.QPtr();
                a_mod->ReadData(data, size);
                PathingStreamMasterFileRead stream(data, a_mod);
                BSNavmesh::Load(stream);
                break;
            }
            }
        } while (a_mod->SeekNextSubrecord());

        if (NavMeshInfoMap* const infoMap = g_tes->GetNavMeshInfoMap()) {
            BSNavmeshInfo* const info = infoMap->GetNavmeshInfo(formID);
            if (!info) {
                CreateNavmeshInfo();
            } else {
                navmeshInfo = info;
                info->SetNavmesh(this);
            }
        }
    }
    return true;
}
