// Source exposure: mixed (through bscore/BSScrapArray.h and bscore/BSStaticStringT_2fc9e0.h: run-time type information, community headers and sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbde550 Load_bde550
// CI hash: 0xbde550 ?Load_bde550@@YAPEAVBuiltReferenceb2b140@@PEBD0PEAUTargetbde550@@AEAV?$EntryHandle51a180@UDatabasebe24f0@@@@AEAVFixedStringbde550@@AEAV?$BSScrapArray@PEAVBuiltReferenceb2b140@@@@@Z
// kRoom, reader, resource, build, project, data, workspace, name, ending: GUESS(low)
// Adapted bodies: none
#include "FreeFunction_bde550.h"

namespace
{
    constexpr std::uint32_t kRoom = 20;
}

// Reads a file into the target, then builds what its project names; gives nothing when a step fails.
BuiltReferenceb2b140* Load_bde550(const char* a_folder, const char* a_path, Targetbde550* a_target, EntryHandle51a180<Databasebe24f0>& a_handle, FixedStringbde550& a_name, BSScrapArray<BuiltReferenceb2b140*>& a_files)
{
    BSResourceAssetLoader_be0cf0 reader;
    Resourcebde550* const        resource = reader.Open(a_folder, a_path);
    if (reader.entry) {
        Functionbe24f0(a_handle, reader.entry->handle);
    } else {
        ClearHandlebde550(a_handle);
    }

    BuiltReferenceb2b140* build = nullptr;
    if (resource && resource->contents) {
        a_target->SetResource(resource);
        resource->RemoveReference_aa2770();
        Fill_be5c80(a_folder, resource, a_target, reader);
        if (a_target->setup) {
            const Projectbde550* const project = a_target->setup->project;
            if (project) {
                const ProjectDatabde550* const data = project->data;
                if (data) {
                    Workspacebde550 workspace;
                    a_files.ReserveMore(kRoom);
                    build = Find_be5b10(a_folder, reinterpret_cast<const char*>(data->source & ~1ull), reader, a_files);
                    if (build) {
                        BSStaticStringT<260> name;
                        BSStaticStringT<260> ending;
                        Functionec10e0(a_path, name, ending);
                        a_name.Assign_eb1250(FixedStringbde550(name.QString()));
                        if (!Finish_be6440(a_folder, resource, a_target, reader)) {
                            build = nullptr;
                        }
                    }
                }
            }
        }
    }
    return build;
}
