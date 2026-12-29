// Source exposure: mixed (the pinned image listing; community declarations through bscore/BSString_60b4f0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x125b5f0 Content125b5f0::Content125b5f0
// CI hash: 0x125b5f0 ??0Content125b5f0@@QEAA@HI_J@Z
#include "Content125b5f0.h"

#include "bscore/BSString_60b4f0.h"

// Names the content by the decimal digits of its number.
Content125b5f0::Content125b5f0(int a_kind, std::uint32_t a_flags, std::int64_t a_id)
{
    BSString name;
    name.Format(g_contentNumberFormat125b5f0, a_id);
    Function125b7a0(a_kind, a_flags, name.c_str());
}
