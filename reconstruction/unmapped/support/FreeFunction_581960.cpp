// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x581960 RememberName_581960
// CI hash: 0x581960 ?RememberName_581960@@YAXIAEBQEBUNameMessage_581960@@@Z
// Adapted bodies: none.
#include "FreeFunction_581960.h"

// Adds the name of the message to the list unless the list has it already.
void RememberName_581960(std::uint32_t a_kind, const NameMessage_581960* const& a_message)
{
    if (a_kind == kNameMessage) {
        const char* const name = a_message->name;
        for (std::uint32_t i = 0; i < g_names3210e00.size(); ++i) {
            const char* const known = g_names3210e00[i].CStr();
            if (name) {
                if (_stricmp(known, name) == 0) {
                    return;
                }
            } else if (!g_names3210e00[i].data00) {
                return;
            }
        }
        g_names3210e00.push_back(OwnedString_12b8000(name));
    }
}
