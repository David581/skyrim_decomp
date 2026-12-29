// Source exposure: mixed (the pinned image listing; community headers, sibling sources and CrashLogger PDB names through the included headers and as labelled below).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3b9f30 GetGraphPath3b9f30
// CI hash: 0x3b9f30 ?GetGraphPath3b9f30@@YAXPEBDPEBVNiAVObject@@AEAVBSFixedString@@@Z
// Adapted bodies: none in this file; those of the included headers are listed there.
// path, folder, file, extension, objectGraph: GUESS(low)
#include "FreeFunction_3b9f30.h"

// Gives the path of the behaviour project of a model, or no text when there is none. The loaded object names it; without
// an object it has the name of the model file.
void GetGraphPath3b9f30(const char* a_modelPath, const NiAVObject* a_object, BSFixedString& a_graphPath)
{
    a_graphPath = BSFixedString(nullptr);
    if (a_modelPath && a_modelPath[0]) {
        FilePath path;
        FilePath folder;
        FilePath file;
        FilePath extension;
        if (a_object) {
            BSFixedString objectGraph;
            AnimationSystemUtils::RetrieveBehaviorGraphDataFrom3D(a_object, a_modelPath, objectGraph);
            FilePathUtilities::SplitPath(objectGraph.value, folder, file);
        } else {
            FilePathUtilities::SplitPath(a_modelPath, folder, file);
            FilePathUtilities::SplitExt(file.QString(), file, extension);
            Append3bacf0(file, g_animationSuffix549180);
        }
        if (FindProjectPath549370(folder.QString(), file.QString(), path)) {
            FilePathUtilities::NormPath(path.QString(), path, true);
            a_graphPath = BSFixedString(path.QString());
        }
    }
}
