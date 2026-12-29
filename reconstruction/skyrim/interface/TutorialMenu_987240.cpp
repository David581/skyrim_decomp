// Source exposure: mixed (the pinned image listing; community declarations; run-time type information; the sources that the included headers name).
// Code origin: original reconstruction from the pinned image listing; the search follows the merged bscore/BSTSortedArray_4dbe50.h, the default object manager the merged skyrim_shared/sky/Clouds_40d030.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x987240 TutorialMenu::Function987240
// Adapted bodies: ShownTutorials::FindIndex from bscore/BSTSortedArray_4dbe50.h, with a signed key; BGSDefaultObjectManager::GetSingleton from skyrim_shared/sky/Clouds_40d030.h
#include "TutorialMenu_987240.h"

// Asks for the tutorial menu with the message of the tutorial and notes that it was shown. Nothing happens when tutorials are
// off or the default object is not a message.
void TutorialMenu::Function987240(std::int32_t a_tutorial)
{
    // The number is also the place of the message among the default objects, so it is widened once for the array;
    // the list of shown tutorials and the global keep it as the 32-bit number that came in.
    const std::size_t tutorial = a_tutorial;
    if (g_shownTutorials3258a98.Find(tutorial) == ShownTutorials::kNotFound && g_tutorialsOn20bba48) {
        TESForm* form = BGSDefaultObjectManager::GetSingleton()->GetObject(tutorial);
        if (form && form->formType == kMessageForm) {
            g_tutorial20bba28 = tutorial;
            SendUIMessage::SendForm(g_interfaceStrings21a05c8->tutorialMenu, UI_MESSAGE_TYPE::kShow, form);
            g_shownTutorials3258a98.Insert(a_tutorial);
        }
    }
}
