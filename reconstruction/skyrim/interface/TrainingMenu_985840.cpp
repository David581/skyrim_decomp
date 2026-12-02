// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x985840 TrainingMenu::ProcessEvent
// CI hash: 0x985840 ?ProcessEvent@TrainingMenu@@QEAA?AW4BSEventNotifyControl@@PEBUMenuOpenCloseEvent@@PEAX@Z
// Adapted bodies: none
#include "TrainingMenu_985840.h"

// When the dialogue menu closes, queue a hide message (type 3) for the training menu.
BSEventNotifyControl TrainingMenu::ProcessEvent(const MenuOpenCloseEvent* a_event, void*) {
    InterfaceStrings* strings = g_interfaceStrings;
    if (a_event->menuName == strings->dialogueMenu && !a_event->opening) {
        g_uiMessageQueue->AddMessage(strings->trainingMenu, 3, nullptr);
    }
    return BSEventNotifyControl::kContinue;
}
