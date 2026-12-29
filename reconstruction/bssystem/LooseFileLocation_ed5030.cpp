// Source exposure: mixed (the executable's run-time type information; sibling-build symbol names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xed5030 BSResource::LooseFileLocation_ed5030::DoDelete
// CI hash: 0xed5030 ?DoDelete@LooseFileLocation_ed5030@BSResource@@UEAA?AW4ErrorCode@2@PEBD@Z
// Adapted bodies: none
#include "LooseFileLocation_ed5030.h"

// Deletes the file that the path names below the prefix of this location.
BSResource::ErrorCode BSResource::LooseFileLocation_ed5030::DoDelete(const char* a_path)
{
    FullPath_ed5030 full;
    full.fileName = a_path;
    full.end = a_path;
    strcpy_s(full.path, sizeof(full.path), prefix.data);
    NormalizePath_ed7070(a_path, full.path + prefix.Functioneb1380(), full.fileName, full.end);
    return ToErrorCode_ed5030(DeleteFile_ec0250(full.path));
}
