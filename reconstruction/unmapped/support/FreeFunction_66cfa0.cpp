// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x66cfa0 Function66cfa0
// Adapted bodies: none.
#include "FreeFunction_66cfa0.h"

// On the wanted event, send the names that correspond to the keywords of the holder's race.
EventControl_66cfa0 Function66cfa0(Result_66cfa0* result, const Event_66cfa0& event, EventSource_66cfa0*)
{
    // special, race, index, keyword, first, second, third, fourth, fifth, fallback: GUESS(low)
    if (event.holder && event.tag.data && event.tag.data == wanted_66cfa0.data) {
        Keyword_66cfa0* special = DefaultKeyword_66cfa0(0xe3);
        Race_66cfa0* race = event.holder->race;
        if (race) {
            result->matched = false;
            for (std::uint32_t index = 0; index < race->keywordList.count; ++index) {
                Keyword_66cfa0* keyword = race->keywordList.keywords[index];
                Keyword_66cfa0* first = DefaultKeyword_66cfa0(0x9d);
                Keyword_66cfa0* second = DefaultKeyword_66cfa0(0xda);
                Keyword_66cfa0* third = DefaultKeyword_66cfa0(0x9c);
                Keyword_66cfa0* fourth = DefaultKeyword_66cfa0(0xdb);
                Keyword_66cfa0* fifth = DefaultKeyword_66cfa0(0xdc);
                if (keyword == first) {
                    Send_66cfa0(first_66cfa0, nullptr);
                    result->matched = true;
                } else if (keyword == second) {
                    Send_66cfa0(second_66cfa0, nullptr);
                    result->matched = true;
                } else if (keyword == third) {
                    Send_66cfa0(third_66cfa0, nullptr);
                    result->matched = true;
                } else if (keyword == fourth) {
                    Send_66cfa0(fourth_66cfa0, nullptr);
                    result->matched = true;
                } else if (keyword == fifth) {
                    Send_66cfa0(fifth_66cfa0, nullptr);
                    result->matched = true;
                }
            }
            Keyword_66cfa0* fallback = race->keywordList.DefaultKeyword();
            if (fallback) {
                result->Apply_66cfa0(fallback);
            }
            if (!result->matched) {
                Send_66cfa0(missing_66cfa0, nullptr);
            }
        }
        if (special && event.holder->CheckKeyword_66cfa0(special)) {
            Send_66cfa0(checked_66cfa0, nullptr);
        }
        if (settings_66cfa0->notify) {
            Send_66cfa0(final_66cfa0, nullptr);
        }
    }
    return EventControl_66cfa0::Continue;
}
