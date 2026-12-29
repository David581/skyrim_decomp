// Source exposure: mixed (the pinned image listing; the merged headers WebRequest_1353b50.h and HookAllocator12655f0.h, which state their own sources).
// Code origin: revised Little7om's QueryRequest14242a0.cpp (#4687, 3ba145bfd3, CC0-1.0) using WebRequest_1353b50.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x14242a0 QueryRequest14242a0::QueryRequest14242a0
// CI hash: 0x14242a0 ??0QueryRequest14242a0@@QEAA@PEAVSource14242a0@@AEBU?$InlineText14242a0@$0CA@@@$$QEAU?$RequestCallback@UReply14241f0@@@@@Z
// Adapted bodies: Little7om's constructor (#4687) follows QueryRequest13540a0 (#4634, 25741b858b, CC0-1.0).
#include "QueryRequest14242a0.h"

// Puts the texts for two numbers of a_source and the text a_second into the path, then sets the headers.
QueryRequest14242a0::QueryRequest14242a0(Source14242a0* a_source, const Parameter14242a0& a_second,
    RequestCallback<Reply14241f0>&& a_callback) :
    WebRequest<Reply14241f0>(kServiceAccounts,
        MakePath14242a0(ReadLanguage1305530(a_source), a_second, ReadCountry1305310(a_source)).text.Get(),
        kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    DoNothing13d4070();
    SetSource13d4750(this, a_source, false);
}
