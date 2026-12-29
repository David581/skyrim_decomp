// Source exposure: mixed (the pinned image listing; the sources of the included header, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6040c0 Function6040c0
// CI hash: 0x6040c0 ?Function6040c0@@YAXUTextPairKey@BSPlatform@@VIdText_97f40@@1@Z
#include "FreeFunction_6040c0.h"

// Builds the path of a file from its key and version, and hands the path on when there is such a file.
void Function6040c0(TextPairKey a_key, IdText_97f40 a_version, IdText_97f40)
{
    String603d10 path;
    Function647570(a_key, a_version, kText_18f38e4, path);
    if (g_fileFinder33016a0->Functioneb3a20(path.data, nullptr, 1, -1)) {
        Functionec0250(path.data);
    }
}
