// Source exposure: mixed (community headers through the included BSFile_ebe820.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xec0ce0 FileSearch_ec0ce0::Next
// CI hash: 0xec0ce0 ?Next@FileSearch_ec0ce0@@QEAA?AW4ErrorCode@1@AEA_N@Z
// Adapted bodies: none
#include "FileSearch_ec0ce0.h"

// Starts the search, or goes on to the next file and tells in a_done whether there was none left.
FileSearch_ec0ce0::ErrorCode FileSearch_ec0ce0::Next(bool& a_done)
{
    if (!find) {
        find = FindFirstFileA(path, &data);
        if (find == InvalidHandle()) {
            error = kNoFile;
        } else {
            error = kNone;
        }
    } else if (find == InvalidHandle()) {
        error = kNoFile;
    } else {
        a_done = FindNextFileA(find, &data) == 0;
    }
    return error;
}
