// Source exposure: mixed (the pinned image listing; community headers and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x648b40 AddFilePrefix648b40
// CI hash: 0x648b40 ?AddFilePrefix648b40@@YAXPEBDAEAVBSFixedString@@@Z
// Adapted bodies: none in this file; those of the header are listed there.
// folder, file, newFile, newPath: GUESS(low)
#include "FreeFunction_648b40.h"

// Puts a prefix and a dash in front of the file name of a path. Without a prefix the path stays as it is.
void AddFilePrefix648b40(const char* a_prefix, BSFixedString& a_path)
{
    if (a_prefix) {
        FilePath folder;
        FilePath file;
        FilePathUtilities::SplitPath(a_path.value, folder, file);

        BSString newFile;
        newFile.Set(a_prefix);
        Append1497e0(newFile, g_dash1b5ae48);
        Append1497e0(newFile, file.QString());

        BSString newPath;
        newPath.Set(folder.QString());
        Append1497e0(newPath, g_slash190b1c0);
        Append1497e0(newPath, newFile.c_str());

        a_path = BSFixedString(newPath.c_str());
    }
}
