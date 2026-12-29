// Source exposure: mixed (pinned image, community declarations and sibling names through NiFile_eadb20.h, sibling adaptation in Globals_eaf720.cpp).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeaf3f0 Functioneaf3f0
// CI hash: 0xeaf3f0 ?Functioneaf3f0@@YA_NPEBDW4OpenMode@NiFile@@@Z
// Adapted bodies: none.
#include "FreeFunction_eaf3f0.h"

// Asks the configured file probe whether the path opens in the requested mode.
bool Functioneaf3f0(const char* a_path, NiFile::OpenMode a_mode)
{
    return g_fileProbe20ce968(a_path, a_mode);
}
