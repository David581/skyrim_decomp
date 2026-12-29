// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; CommonLibSSE-NG declarations; CrashLogger PDB names; names from momusdigital/f4_decomp@ac7151ed; through hkbAssetLoader_b2c290.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the loop over the files follows AnimationLoader::LoadAnimations of AnimationLoader_b2c290.cpp in outline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacterSetup, hkbCharacterData, hkbCharacterStringData: EXE_RTTI STANDIN; declared again because the views in BehaviorFileLoader_be5c80.h leave out the array of mappers and the list of mapper files
// LoadRetargetingMappers, a_setup, a_loader, a_folder: GUESS(low); BehaviorFileLoader_be5c80.h calls the function LoadAnimations and declares it as a member; the body loads skeleton mappers, and it is static here because it tests the setup for null
// retargetingSkeletonMappers, animationSkeleton, ragdollToAnimationSkeletonMapper, animationToRagdollSkeletonMapper, animationBindingSet, data, retargetingSkeletonMapperFilenames, mapping, skeletonA, skeletonB: OBSERVED; member names and offsets in the image's reflection data
// stringData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkaSkeletonMapper, hkaSkeleton: EXE_RTTI STANDIN; declared again because hkaDefaultAnimationControl_bf6460.h, which has the same members, brings many classes of its own
// hkaSkeletonMapperData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in that header, declared again together with the mapper
// hkRootLevelContainer_b2ef70: STANDIN GUESS(low); the name of the merged header with an address added
// findObjectByType: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in unmapped/support/hkRootLevelContainer_b2ef70.h, declared again because that header brings its own hkReferencedObject
// hkClass, GetName: GUESS(low) STANDIN; as in hkbNode_adbdd0.h, declared again as only its name is asked for here
// hkString::strCmp: CRASHLOGGER_PDB(59818@2026.10.24)
// g_class32612d0, g_class3270100, name, namedVariants, numNamedVariants, unk10, typeName, prevObject, a_lhs, a_rhs, skeleton, strings, count, filename, container, mapper, i: GUESS(low)
// hkbAssetLoader, Load, GetText: from hkbAssetLoader_b2c290.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbAssetLoader_b2c290.h"

// The reflection record of a class.
class hkClass
{
public:
    const char* GetName() const;  // callee at 0xab16c0
};

extern const hkClass g_class32612d0;  // data at 0x32612d0; guess: describes the top object of a file
extern const hkClass g_class3270100;  // data at 0x3270100; guess: describes hkaSkeletonMapper

// The top object of a loaded file: an array of named objects.
struct hkRootLevelContainer_b2ef70
{
    // The first object of the type after prevObject; from the start when prevObject is null.
    void* findObjectByType(const char* typeName, const void* prevObject) const;  // callee at 0xb2ef70

    const void*  namedVariants;     // 00
    std::int32_t numNamedVariants;  // 08
};

namespace hkString
{
    int strCmp(const char* a_lhs, const char* a_rhs);  // callee at 0xaa58f0
}

class hkaSkeleton : public hkReferencedObject
{
public:
    hkStringPtr name;  // 10
};

struct hkaSkeletonMapperData
{
    const hkaSkeleton* skeletonA;    // 00
    const hkaSkeleton* skeletonB;    // 08
    std::uint8_t       unk10[0x70];  // 10
};

class hkaSkeletonMapper : public hkReferencedObject
{
public:
    hkaSkeletonMapperData mapping;  // 10
};

class hkbCharacterStringData : public hkReferencedObject
{
public:
    std::uint8_t         unk10[0x50];                         // 10
    hkArray<hkStringPtr> retargetingSkeletonMapperFilenames;  // 60
};

class hkbCharacterData : public hkReferencedObject
{
public:
    std::uint8_t            unk10[0x88];  // 10
    hkbCharacterStringData* stringData;   // 98
};

class hkbCharacterSetup : public hkReferencedObject
{
public:
    static void LoadRetargetingMappers(hkbCharacterSetup* a_setup, hkbAssetLoader& a_loader, const char* a_folder);  // compared: 0xb2cae0

    hkArray<hkRefPtr<hkaSkeletonMapper>> retargetingSkeletonMappers;        // 10
    hkRefPtr<hkaSkeleton>                animationSkeleton;                 // 20
    hkRefPtr<hkaSkeletonMapper>          ragdollToAnimationSkeletonMapper;  // 28
    hkRefPtr<hkaSkeletonMapper>          animationToRagdollSkeletonMapper;  // 30
    hkRefPtr<hkReferencedObject>         animationBindingSet;               // 38
    hkRefPtr<hkbCharacterData>           data;                              // 40
};
