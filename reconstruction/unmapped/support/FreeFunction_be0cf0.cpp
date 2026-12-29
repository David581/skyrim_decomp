// Source exposure: mixed (through bscore/BSScrapArray.h and bscore/BSStaticStringT_2fc9e0.h: run-time type information, community headers and sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbe0cf0 Load_be0cf0
// CI hash: 0xbe0cf0 ?Load_be0cf0@@YA_NPEBDAEAPEAVBuiltReferenceb2b140@@PEAX2@Z
// kRoom, folder, name, lastFolder, loader, source, sourceFolder, files, build, i, file, setup, graph, reference: GUESS(low)
// Adapted bodies: none
#include "FreeFunction_be0cf0.h"

namespace
{
    constexpr std::uint32_t kRoom = 20;
}

// Builds what a file describes, with the files it needs, and builds the entries of all of them. Tells whether there is a result.
bool Load_be0cf0(const char* a_path, BuiltReferenceb2b140*& a_build, void* a_argument, void* a_context)
{
    PathTextbe0cf0 folder;
    PathTextbe0cf0 name;
    PathTextbe0cf0 lastFolder;
    SplitFolder_ec0f70(a_path, folder, name);
    SplitFolder_ec0f70(folder.QString(), folder, lastFolder);
    JoinPath_ec0e50(lastFolder.QString(), name.QString(), name);

    BSResourceAssetLoader_be0cf0 loader(a_argument);
    BuiltReferenceb2b140* build;
    {
        const char* const          source = name.QString();
        const char* const          sourceFolder = folder.QString();
        BSScrapArray<BuiltReferenceb2b140*> files(kRoom);
        build = Find_be5b10(sourceFolder, source, loader, files);
        for (std::uint32_t i = 0; i < files.size(); ++i) {
            const BuiltReferenceb2b140* const file = files[i];
            if (file) {
                const Setupb2b140* const setup = file->setup;
                if (setup) {
                    const Sourceb2b140* const graph = setup->source;
                    if (graph) {
                        ReferencePointerbe0cf0 reference;
                        reference.Take(Buildc01090(a_context, graph->entries.begin(), graph->entries.getSize()));
                    }
                }
            }
        }
    }
    a_build = build;
    return build != nullptr;
}
