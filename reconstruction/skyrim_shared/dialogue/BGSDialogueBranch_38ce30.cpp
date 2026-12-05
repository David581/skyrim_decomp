// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x38ce30 BGSDialogueBranch::GetContainsDialogueOfSubtype
// Adapted bodies: none
#include "BGSDialogueBranch_38ce30.h"

bool BGSDialogueBranch::GetContainsDialogueOfSubtype(std::uint32_t subtype)
{
    bool found = false;
    TopicList38ce30* topics = quest28->GetTopicList38ce30(0, this);
    if (topics) {
        std::uint32_t i = 0;
        do {
            if (i >= topics->size) {
                break;
            }
            if (topics->data[i]->subtype32 == subtype) {
                found = true;
            }
            ++i;
        } while (!found);
    }
    return found;
}
