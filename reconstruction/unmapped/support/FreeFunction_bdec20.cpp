// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations, CrashLogger PDB names and sibling bodies through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbdec20 Functionbdec20
// CI hash: 0xbdec20 ?Functionbdec20@@YAHPEBDPEAVCharacter_bdec20@@_NPEAX3@Z
// Adapted bodies: none; those of the header are named there
#include "FreeFunction_bdec20.h"

// Loads the animations of a character from the animation folder of its project. Without a_loadFiles the loader that
// loads nothing is used.
std::int32_t Functionbdec20(const char* a_folder, Character_bdec20* a_character, bool a_loadFiles, void* a_store, void* a_source)
{
    NullAssetLoader_bdec20       nullLoader;
    BSResourceAssetLoader_bdec20 resourceLoader(a_source);
    hkbAssetLoader_bdec20* const loader = a_loadFiles ? static_cast<hkbAssetLoader_bdec20*>(&resourceLoader) : &nullLoader;

    BehaviorGraph_bdec20* const       graph = a_character->behaviorGraph;
    CharacterData_bdec20* const       data = a_character->setup->data;
    ProjectData_bdec20* const         project = a_character->projectData;
    AnimationBindingSet_bdec20* const set = a_character->GetOrMakeAnimationBindingSet();
    {
        const ProjectStringData_bdec20* const projectStrings = project->stringData;
        FilePath                              path;
        FilePathUtilities::Join(a_folder, projectStrings->animationPath.c_str(), path);
        if (data->stringData) {
            Functionbe5db0(data->stringData, set, loader, graph, path.GetText(), a_store, nullptr);
        }
    }

    const std::int32_t count = a_character->GetAnimationBindingSet()->bindingCount;
    Functionbe4800(a_character->behaviorGraph, a_character, a_store);
    return count;
}
