// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; CommonLibSSE-NG declarations; CrashLogger PDB names; names from momusdigital/f4_decomp@ac7151ed; through hkbAssetLoader_b2c290.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the loop over the files follows AnimationLoader::LoadAnimations of AnimationLoader_b2c290.cpp in outline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb2cae0 hkbCharacterSetup::LoadRetargetingMappers
// CI hash: 0xb2cae0 ?LoadRetargetingMappers@hkbCharacterSetup@@SAXPEAV1@AEAVhkbAssetLoader@@PEBD@Z
// Adapted bodies: none.
#include "hkbCharacterSetup_b2cae0.h"

// Loads the skeleton mapper files that the character names and keeps every mapper that leads to the character's own skeleton.
void hkbCharacterSetup::LoadRetargetingMappers(hkbCharacterSetup* a_setup, hkbAssetLoader& a_loader, const char* a_folder)
{
    if (!a_setup) {
        return;
    }
    const hkaSkeleton* const skeleton = a_setup->animationSkeleton._ptr;
    if (!skeleton || !a_setup->data._ptr || !a_setup->data._ptr->stringData) {
        return;
    }
    const hkbCharacterStringData* const strings = a_setup->data._ptr->stringData;
    const std::int32_t                  count = strings->retargetingSkeletonMapperFilenames._size;
    for (std::int32_t i = 0; i < count; i++) {
        const char* const filename = GetText(strings->retargetingSkeletonMapperFilenames[i]);
        // The loader hands out every file as a referenced object, but the top object of a file is a plain structure.
        const auto* const container = reinterpret_cast<const hkRootLevelContainer_b2ef70*>(a_loader.Load(a_folder, filename, g_class32612d0));
        // NOTE: original looks into the file without testing that it was loaded.
        auto* mapper = static_cast<hkaSkeletonMapper*>(container->findObjectByType(g_class3270100.GetName(), nullptr));
        while (mapper) {
            if (hkString::strCmp(GetText(skeleton->name), GetText(mapper->mapping.skeletonB->name)) == 0) {
                a_setup->retargetingSkeletonMappers.pushBackCopy(hkRefPtr<hkaSkeletonMapper>(mapper));
            }
            mapper = static_cast<hkaSkeletonMapper*>(container->findObjectByType(g_class3270100.GetName(), mapper));
        }
    }
}
