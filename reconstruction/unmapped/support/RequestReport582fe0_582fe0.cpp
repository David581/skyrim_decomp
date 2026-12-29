// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x582fe0 RequestReport582fe0::Run
// CI hash: 0x582fe0 ?Run@RequestReport582fe0@@QEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "RequestReport582fe0_582fe0.h"

#include "bscore/BSString_60b4f0.h"

namespace
{
    constexpr std::uint32_t kReportId582fe0 = 0x191;

    // The first entry of the global list with a name, or null.
    inline Item582c40* FindItem582fe0(const char* a_name)
    {
        for (auto it = g_items3210e40.begin(); it != g_items3210e40.end(); ++it) {
            Item582c40* const item = *it;
            if (Function583570(item, a_name)) {
                return item;
            }
        }
        return nullptr;
    }
}

// Passes the code of the request to the entry that its text names. Without such an entry the text goes to the global owner.
void RequestReport582fe0::Run()
{
    const std::uint32_t code = request->code;
    const BSString      text(request->text);
    const std::uint32_t size = request->size;

    Item582c40* const item = FindItem582fe0(text.c_str());
    if (item) {
        item->Function5835c0(kReportId582fe0, code);
    } else {
        Function5f57c0(g_owner32049c0, kReportId582fe0, text.c_str(), size, code);
    }
}
