// Source exposure: mixed (the pinned image listing and its RTTI; community headers and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5959e0 Function5959e0
// CI hash: 0x5959e0 ?Function5959e0@@YAXPEAXAEBV?$vector@TArgument5959e0@@V?$allocator@TArgument5959e0@@@std@@@std@@@Z
// Adapted bodies: none
#include "FreeFunction_5959e0.h"

#include <cstring>

// Sends query 16 with the text of the first argument; without a text nothing is sent. The text goes to one field of
// the query when the second argument is the number 1, and to the other field when it is not or is missing.
void Function5959e0(void*, const std::vector<Argument5959e0>& a_arguments)
{
    const char* const text = a_arguments[0].text;
    if (text && strlen(text) != 0)
    {
        ContentQuery5952d0 query;
        query.unk00 = 1;
        query.unk08 = g_uint20d4fe0;
        if (a_arguments.size() > 1)
        {
            switch (a_arguments[1].number)
            {
            case 1:
                query.unk38.Set(text, 0);
                break;
            default:
                query.unk28.Set(text, 0);
                break;
            }
        }
        else
        {
            query.unk28.Set(text, 0);
        }
        g_bnetRequester5952d0->Send(16, 16, query, static_cast<AddFunction5952d0>(&BSBethesdaPlatform5959e0::Add5959e0));
    }
}
