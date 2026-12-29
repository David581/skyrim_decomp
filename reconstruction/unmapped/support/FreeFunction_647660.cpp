// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x647660 GetManifestPath647660
// CI hash: 0x647660 ?GetManifestPath647660@@YAXAEBUDownloadedContent@@AEAUBSFixedString@@@Z
#include "FreeFunction_647660.h"

// Gives the path of the manifest file of a content.
void GetManifestPath647660(const DownloadedContent& a_content, BSFixedString& a_path)
{
    BuildManifestPath(a_content.name, a_content.version, g_contentFolder20b4ce8, a_path);
}
