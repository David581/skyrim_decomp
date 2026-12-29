// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included header, community declarations, CrashLogger PDB names, sibling names and symbol-file names and the public Fallout 4 and New Vegas siblings, as labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; the string's Set stands in bssystem/Download_1292e50.h and is credited there
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12948f0 BSPlatform::BSBNETFile::MarketplaceDownload::Reset
// CI hash: 0x12948f0 ?Reset@MarketplaceDownload@BSBNETFile@BSPlatform@@UEAAXXZ
#include "MarketplaceDownload_12948f0.h"

namespace BSPlatform
{
    namespace BSBNETFile
    {
        // Empties the description and the three texts that a file of the marketplace has besides.
        void MarketplaceDownload::Reset()
        {
            Function1292e50();
            // literal: OBSERVED; empty string
            unk80.Set("");
            // literal: OBSERVED; empty string
            unk90.Set("");
            // literal: OBSERVED; empty string
            unkA0.Set("");
        }
    }
}
