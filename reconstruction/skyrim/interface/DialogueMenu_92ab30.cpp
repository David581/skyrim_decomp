// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92ab30 DialogueMenu::SkipTextCallback
// CI hash: 0x92ab30 ?SkipTextCallback@DialogueMenu@@SAXXZ
// Adapted bodies: none
#include "DialogueMenu_92ab30.h"

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* a_criticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* a_criticalSection);
}

// Acquires the menu topic manager critical section, skips the active dialogue text, and releases the lock.
void DialogueMenu::SkipTextCallback() {
    EnterCriticalSection(&g_menuTopicManager->criticalSection);
    g_menuTopicManager->SkipText();
    LeaveCriticalSection(&g_menuTopicManager->criticalSection);
}
