// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x533db0 QueryStoryMember
// CI hash: 0x533db0 ?QueryStoryMember@@YAHPEBUBGSStoryEvent@@HIPEAUStoryForm533db0@@@Z
// Adapted bodies: none
#include "FreeFunction_533db0.h"

// Query a story event member as a form, list entry, scalar, keyword or gold value.
int QueryStoryMember(const BGSStoryEvent* event, int query, unsigned member, StoryForm533db0* argument)
{
    if (!event || query >= 5) {
        return 0;
    }
    int result = 0;
    const unsigned index = event->index;
    static StoryManager533db0 manager;
    const unsigned slot = manager.FindMember(index, member);
    switch (query) {
    case 0:
        if (FormAt(event, slot) == argument) {
            result = 1;
        }
        break;
    case 1: {
        auto* form = FormAt(event, slot);
        if (argument && argument->FindForm(form) >= 0) {
            result = 1;
        }
        break;
    }
    case 2:
        result = ValueAt(event, slot);
        break;
    case 3: {
        auto* keywords = GetKeywords(FormAt(event, slot));
        if (keywords && keywords->HasKeyword(argument)) {
            result = 1;
        }
        break;
    }
    case 4:
        result = FormAt(event, slot)->GetValue();
        break;
    }
    return result;
}
