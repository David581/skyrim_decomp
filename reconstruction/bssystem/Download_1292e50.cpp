// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included header, community declarations, CrashLogger PDB names, sibling names and symbol-file names and the public Fallout 4 and New Vegas siblings, as labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; the string's Set stands in the header and is credited there
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1292e50 BSPlatform::BSBNETFile::Download::Function1292e50
// CI hash: 0x1292e50 ?Function1292e50@Download@BSBNETFile@BSPlatform@@QEAAXXZ
#include "Download_1292e50.h"

namespace BSPlatform
{
    namespace BSBNETFile
    {
        // Empties the description: no texts, no kind of content and no number.
        void Download::Function1292e50()
        {
            // literal: OBSERVED; empty string
            unk08.Set("");
            Function125b000(&unk18);
            unk40.Functionce80e0();
            // literal: OBSERVED; empty string
            unk58.Set("");
            unk68 = 0;
            // literal: OBSERVED; empty string
            unk70.Set("");
        }
    }
}
