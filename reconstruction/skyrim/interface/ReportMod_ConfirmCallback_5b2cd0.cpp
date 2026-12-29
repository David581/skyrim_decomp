// Source exposure: mixed (class names from the image RTTI; community declarations and FO4 PDB name through bscore/MemoryManager.h; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing, except the body named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5b2cd0 ReportMod_ConfirmCallback_5b2cd0::AskToReport
// CI hash: 0x5b2cd0 ?AskToReport@ReportMod_ConfirmCallback_5b2cd0@@SAXAEBVGFxValue@@@Z
// Adapted bodies: CallbackPtr_5b2cd0::operator=, from CallbackPtr_5b5470::operator= (unmapped/support/FreeFunction_5b5470.h, MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "ReportMod_ConfirmCallback_5b2cd0.h"

// Whether a value is a text.
inline bool IsString(const GFxValue& a_value)
{
    return (a_value.type & GFxValue::kTypeMask) == GFxValue::kString;
}

// Whether a value is a boolean that is set.
inline bool IsTrue(const GFxValue& a_value)
{
    return (a_value.type & GFxValue::kTypeMask) == GFxValue::kBoolean && a_value.boolean;
}

// Asks the player to confirm the report of a list entry that has an id and is not marked as reported.
void ReportMod_ConfirmCallback_5b2cd0::AskToReport(const GFxValue& a_entry)
{
    GFxValue id;
    GFxValue reported;
    a_entry.GetMember(g_idName18eee40, &id);
    a_entry.GetMember(g_reportedName18f4868, &reported);
    if (IsString(id) && !IsTrue(reported)) {
        MessageBoxData_5b2cd0* const data = new MessageBoxData_5b2cd0();
        data->bodyText = g_reportBodyText20ae948;
        data->buttons.Add(g_buttonA_5b5470);
        data->buttons.Add(g_buttonB_5b5470);
        data->unk38 = 0x19;
        data->callback = new ReportMod_ConfirmCallback_5b2cd0(a_entry);
        data->unk48 = 0x0A;
        QueueMessageBox962a90(data);
    }
}
