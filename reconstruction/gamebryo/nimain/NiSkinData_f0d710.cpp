// Source exposure: mixed (the pinned image listing; community declarations; bodies of the public sibling decompilation fnv_decomp read).
// Code origin: adapted from the sibling body cited below and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf0d710 NiSkinData::LoadBinary
// Adapted bodies: NiSkinData::LoadBinary, from the sibling body cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niskindata.cpp:507
#include "NiSkinData_f0d710.h"

// Loads the transform, then each bone's transform, bound and weights. A file of an old version that has bones is reported
// as needing a new export, unless an error is already set or it is the one file that is let through.
void NiSkinData::LoadBinary(NiStream& a_stream)
{
    NiObject::LoadBinary(a_stream);
    rootParentToSkin.LoadBinary(a_stream);
    a_stream.iStr->ReadValue(bones);
    boneData = new BoneData[bones];

    bool hasWeights;
    a_stream.iStr->ReadValue(hasWeights);

    if (a_stream.nifMaxUserDefinedVersion < 11 && a_stream.lastError == 0 && bones != 0 &&
        CompareNoCase(a_stream.inputFilePath, g_exemptFile1a4c518) != 0) {
        a_stream.SetError(3);

        char message[0x200];
        if (a_stream.header.author[0]) {
            sprintf_s(message, sizeof(message), g_oldSkinNamed1a4c538, a_stream.header.author, a_stream.inputFilePath);
        } else {
            sprintf_s(message, sizeof(message), g_oldSkin1a4c578, a_stream.inputFilePath);
        }
        if (g_messageHandler20d91c0) {
            g_messageHandler20d91c0(message, g_oldVersion1a4c5b0, 0);
        }
    }

    for (std::uint32_t i = 0; i < bones; ++i) {
        BoneData& bone = boneData[i];
        bone.skinToBone.LoadBinary(a_stream);
        bone.bound.LoadBinary(a_stream);
        a_stream.iStr->ReadValue(bone.verts);
        if (hasWeights) {
            bone.boneVertData = new BoneVertData[bone.verts];
            for (std::uint32_t j = 0; j < bone.verts; ++j) {
                BoneVertData& vertData = bone.boneVertData[j];
                a_stream.iStr->ReadValue(vertData.vert);
                a_stream.iStr->ReadValue(vertData.weight);
            }
        } else {
            bone.boneVertData = nullptr;
        }
    }
}
