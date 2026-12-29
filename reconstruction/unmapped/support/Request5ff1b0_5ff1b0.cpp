// Source exposure: mixed (the pinned image listing; the sources that bscore/BSScrapArray.h and FreeFunction_5f4380.h name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5ff1b0 Request5ff1b0::Request5ff1b0
// CI hash: 0x5ff1b0 ??0Request5ff1b0@@QEAA@PEAXV?$shared_ptr@USource5ff1b0@@@std@@V?$function@$$A6AXXZ@2@AEBUKey5ff1b0@@@Z
// Adapted bodies: none
#include "Request5ff1b0_5ff1b0.h"

// Keeps what the request was made with and starts without an answer: the number is -1 and the list is empty.
Request5ff1b0::Request5ff1b0(void* a_owner, std::shared_ptr<Source5ff1b0> a_source, std::function<void()> a_callback, const Key5ff1b0& a_key) :
    owner(a_owner),
    source(a_source),
    callback(a_callback),
    unk58(-1),
    unk5C(false),
    unk5E(0),
    unk60(0),
    unk68(0),
    unk88(0),
    key(a_key)
{
}
