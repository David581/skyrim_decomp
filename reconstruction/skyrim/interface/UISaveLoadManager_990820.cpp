// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x990820 UISaveLoadManager::PostSlotRequest990820
// The same code sits at 0x990820 and 0x9913c0; which name goes to which address is a guess.
// Adapted bodies: none known. The header's GFxValue::IsNumber and GetType follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:676 (MIT); that body was not opened.
#include "UISaveLoadManager_990820.h"

void UISaveLoadManager::PostSlotRequest990820(void*, const FxDelegateArgs& callArgs)
{
    BSUIMessageData* const message = static_cast<BSUIMessageData*>(CreateMessageData(g_messageDataName3258b70));
    message->fixedStr = g_slotText3258b30;
    const GFxValue& slotValue = callArgs._args[0];
    std::uint32_t slot = 0;
    if (slotValue.IsNumber()) {
        slot = static_cast<std::uint32_t>(slotValue.GetNumber());
    }
    message->data.u = slot;
    g_uiMessageQueue21a05c0->AddMessage(g_uiSaveLoadManager31e0140->ownerMenu, UI_MESSAGE_TYPE::kUpdate, message);
}
