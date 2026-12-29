// Source exposure: mixed (community declarations; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x737360 BGSPlayerMusicChanger::ProcessEvent
// CI hash: 0x737360 ?ProcessEvent@BGSPlayerMusicChanger@@UEAA?AW4BSEventNotifyControl@@PEBUBGSActorCellEvent@@PEAV?$BSTEventSource@UBGSActorCellEvent@@@@@Z
// Adapted bodies: BGSPlayerMusicChanger::ProcessEvent from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e80000_f_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e80000_f_f4.cpp:819
#include "BGSPlayerMusicChanger_737360.h"

// When the player enters a cell with other music, ends the music of the last cell and starts that of the new one.
BSEventNotifyControl BGSPlayerMusicChanger::ProcessEvent(const BGSActorCellEvent* a_event, BSTEventSource<BGSActorCellEvent>*)
{
    const ActorPointer actor(a_event->actor);
    if (a_event->eventFlags == BGSActorCellEvent::CellFlag::kEnter && player && player == actor.get()) {
        TESForm* const form = TESForm::LookupByID(a_event->cellID);
        if (form && form->formType == TESForm::kCellForm) {
            BGSMusicType* const music = static_cast<TESObjectCELL*>(form)->GetMusicType();
            if (music != lastCellMusic) {
                if (lastCellMusic) {
                    const BSMusicEvent removed{ lastCellMusic, BSMusicEvent::MESSAGE_TYPE::kRemove };
                    SendEvent(&removed);
                }
                if (music) {
                    const BSMusicEvent added{ music, BSMusicEvent::MESSAGE_TYPE::kAdd };
                    SendEvent(&added);
                }
                lastCellMusic = music;
            }
        }
    }
    return BSEventNotifyControl::kContinue;
}
