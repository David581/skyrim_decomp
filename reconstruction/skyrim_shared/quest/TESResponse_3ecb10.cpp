// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3ecb10 TESResponse::InitItem
// CI hash: 0x3ecb10 ?InitItem@TESResponse@@QEAAXPEAVTESForm@@@Z
#include "TESResponse_3ecb10.h"

// Turns the stored IDs of the topic, the sound and the two idles into forms and reports each one that is missing. A
// response with an emotion takes its strength from a setting.
void TESResponse::InitItem(TESForm* a_owner)
{
    FormID id = StoredFormID(topic);
    if (id && a_owner) {
        AddCompileIndex_1e6d00(id, GetFormFile_1e5ae0(a_owner, kLastFile));
        topic = dynamic_cast<TESTopic*>(LookupByID_1e5860(id));
        if (!topic) {
            ReportMissing_3ed530(g_string18623f0, a_owner, id);
        }
    }
    id = StoredFormID(sound);
    if (id && a_owner) {
        AddCompileIndex_1e6d00(id, GetFormFile_1e5ae0(a_owner, kLastFile));
        sound = GetSoundDescriptor_559a10(id);
        if (!sound) {
            ReportMissing_3ed530(g_string1845468, a_owner, id);
        }
    }
    id = StoredFormID(speakerIdle);
    if (id && a_owner) {
        AddCompileIndex_1e6d00(id, GetFormFile_1e5ae0(a_owner, kLastFile));
        speakerIdle = dynamic_cast<TESIdleForm*>(LookupByID_1e5860(id));
        if (!speakerIdle) {
            ReportMissing_3ed530(g_string1862400, a_owner, id);
        }
    }
    id = StoredFormID(listenerIdle);
    if (id && a_owner) {
        AddCompileIndex_1e6d00(id, GetFormFile_1e5ae0(a_owner, kLastFile));
        listenerIdle = dynamic_cast<TESIdleForm*>(LookupByID_1e5860(id));
        if (!listenerIdle) {
            ReportMissing_3ed530(g_string1862410, a_owner, id);
        }
    }
    if (emotionType != 0 && g_209cdb8 != 0) {
        emotionValue = g_209cdb8;
    }
}
